#!/usr/bin/env python3
"""Decompile the third-party modules in chunks: one Ghidra headless run imports up to N modules, so the JVM and
analysis start-up are paid once per chunk. Target binaries are never executed.

Usage: run_ghidra_chunks.py <output_root> [--chunk 24] [--max-jobs 3] [--ceiling-gb 12] [--groups a,b]
Per module the output is the same as run_ghidra_batch.py's standard mode (decompiled/<id>/ with decompiled.c,
functions.csv, disassembly.asm, imports, exports, strings, summary.json); the reusable Ghidra project is shared by
the chunk: analysis-projects/chunks/<chunk>/, listed in decompiled/<id>/PROJECT.txt. Modules that already have
summary.json are skipped, so the run can be resumed. LE modules are flattened first by le_flatten.py and loaded
with the raw-binary loader, grouped by base address. Game, Davilex, updater and installer modules are not handled
here: run_ghidra_batch.py does them one by one, with deep analysis and one file per function.
"""
import argparse, json, os, shutil, subprocess, sys, threading, time

ap = argparse.ArgumentParser()
ap.add_argument('root')
ap.add_argument('--chunk', type=int, default=24)
ap.add_argument('--max-jobs', type=int, default=3)
ap.add_argument('--ceiling-gb', type=float, default=12)
ap.add_argument('--groups', default='')
ap.add_argument('--only', default='')
a = ap.parse_args()
ROOT = os.path.abspath(a.root)
LOGD = os.path.join(ROOT, 'logs/ghidra')
os.makedirs(LOGD, exist_ok=True)
HOST = ['distrobox-host-exec'] if shutil.which('distrobox-host-exec') else []
SLICE = 'ar3chunks.slice'
GHIDRA = os.path.expanduser('~/.local/bin/ghidra-headless')
OWN = {'game', 'davilex', 'updater', 'installer'}
lock = threading.Lock()


def log(msg):
    line = time.strftime('%H:%M:%S ') + msg
    print(line, flush=True)
    with lock, open(os.path.join(LOGD, 'chunks.log'), 'a') as f:
        f.write(line + '\n')


def host(cmd):
    return subprocess.run(HOST + cmd, stdout=subprocess.PIPE, stderr=subprocess.STDOUT, text=True, errors='replace')


def done(m):
    return os.path.exists(os.path.join(ROOT, 'decompiled', m['id'], 'summary.json'))


def flatten(m):
    d = os.path.join(ROOT, 'extracted', 'le-flat')
    os.makedirs(d, exist_ok=True)
    stem = os.path.join(d, m['id'])
    if not os.path.exists(stem + '.bin'):
        cp = subprocess.run([sys.executable, '-I', os.path.join(ROOT, 'scripts/le_flatten.py'), os.path.join(ROOT, m['primary_location']), stem + '.bin', stem + '.json', stem + '.seeds.tsv'], stdout=subprocess.PIPE, stderr=subprocess.STDOUT, text=True)
        if cp.returncode:
            return None, cp.stdout
    return json.load(open(stem + '.json')), stem


def run_chunk(name, items, loader_args):
    proj = os.path.join(ROOT, 'analysis-projects', 'chunks', name)
    shutil.rmtree(proj, ignore_errors=True)
    os.makedirs(proj, exist_ok=True)
    mp = os.path.join(proj, 'outputs.tsv')
    with open(mp, 'w') as f:
        for path, mid, seeds in items:
            dst = os.path.join(ROOT, 'decompiled', mid)
            shutil.rmtree(dst, ignore_errors=True)
            os.makedirs(dst, exist_ok=True)
            f.write('%s\t%s\t%s\n' % (path, dst, seeds or ''))
            open(os.path.join(dst, 'PROJECT.txt'), 'w').write('Ghidra project shared by this chunk: analysis-projects/chunks/%s (program name: %s)\nInput: %s\n' % (name, os.path.basename(path), os.path.relpath(path, ROOT)))
    cmd = [GHIDRA, proj, 'analysis']
    for path, _, _ in items:
        cmd += ['-import', path]
    cmd += loader_args + ['-overwrite', '-scriptPath', os.path.join(ROOT, 'scripts/ghidra'), '-preScript', 'ConfigureAnalysis.java', 'standard',
                          '-max-cpu', '2', '-analysisTimeoutPerFile', '1800',
                          '-postScript', 'RecoverGaps.java', '@map=' + mp, '1',
                          '-postScript', 'ExportModule.java', '@map=' + mp, '0', '2']
    unit = 'ar3c-%d-%s' % (os.getpid(), name)
    full = HOST + ['systemd-run', '--user', '--scope', '-q', '--slice=' + SLICE, '--unit=' + unit, '-p', 'MemorySwapMax=0', 'env', 'GHIDRA_HEADLESS_MAXMEM=3072M'] + cmd
    t0 = time.time()
    with open(os.path.join(LOGD, 'chunk-%s.console.log' % name), 'w') as lf:
        rc = subprocess.run(full, stdout=lf, stderr=subprocess.STDOUT).returncode
    ok = sum(1 for _, mid, _ in items if os.path.exists(os.path.join(ROOT, 'decompiled', mid, 'summary.json')))
    json.dump(dict(chunk=name, rc=rc, seconds=round(time.time() - t0), modules=[mid for _, mid, _ in items], exported=ok, command=cmd), open(os.path.join(LOGD, 'chunk-%s.job.json' % name), 'w'), indent=1)
    log('chunk %s: %d/%d exported, rc=%s, %.0fs' % (name, ok, len(items), rc, time.time() - t0))


def main():
    mods = json.load(open(os.path.join(ROOT, 'inventory/modules.json')))
    mods = [m for m in mods if m['analysis_scope'] == 'decompile' and m['group'] not in OWN and m['toolchain'] in ('ghidra', 'ghidra-le-flat') and not m.get('resource_only')]
    if a.groups:
        mods = [m for m in mods if m['group'] in set(a.groups.split(','))]
    if a.only:
        mods = [m for m in mods if a.only in m['id']]
    todo = [m for m in mods if not done(m)]
    host(['systemctl', '--user', 'set-property', '--runtime', SLICE, 'MemoryMax=%dM' % int(a.ceiling_gb * 1024), 'MemorySwapMax=0'])
    jobs = []
    # PE and NE: Ghidra picks the loader per file. Big modules get small chunks.
    pe = sorted([m for m in todo if m['toolchain'] == 'ghidra'], key=lambda m: m.get('exec_raw_bytes') or m['size'])
    cur, weight = [], 0
    for m in pe:
        w = max(1, (m.get('exec_raw_bytes') or m['size']) // 200000)
        if cur and (len(cur) >= a.chunk or weight + w > a.chunk):
            jobs.append(('pe', cur)); cur, weight = [], 0
        cur.append(m); weight += w
    if cur:
        jobs.append(('pe', cur))
    # LE: flattened, grouped by base address
    byb = {}
    for m in [m for m in todo if m['toolchain'] == 'ghidra-le-flat']:
        meta, stem = flatten(m)
        if meta is None:
            log('LE flatten failed for %s: %s' % (m['id'], stem[-300:]))
            continue
        byb.setdefault(meta['base'], []).append((m, stem))
    lejobs = []
    for base, lst in byb.items():
        for i in range(0, len(lst), a.chunk):
            lejobs.append((base, lst[i:i + a.chunk]))
    log('chunks: %d PE/NE, %d LE, modules %d (of %d in scope)' % (len(jobs), len(lejobs), len(todo), len(mods)))
    work = []
    for i, (_, ms) in enumerate(jobs):
        work.append(('pe%03d' % i, [(os.path.join(ROOT, m['primary_location']), m['id'], '') for m in ms], []))
    for i, (base, lst) in enumerate(lejobs):
        work.append(('le%03d' % i, [(stem + '.bin', m['id'], stem + '.seeds.tsv') for m, stem in lst],
                     ['-loader', 'BinaryLoader', '-loader-baseAddr', base, '-processor', 'x86:LE:32:default', '-cspec', 'gcc']))
    sem = threading.Semaphore(a.max_jobs)

    def go(w):
        with sem:
            run_chunk(*w)
    ts = [threading.Thread(target=go, args=(w,)) for w in work]
    for t in ts:
        t.start()
    for t in ts:
        t.join()
    left = [m['id'] for m in mods if not done(m)]
    log('finished; without export: %d %s' % (len(left), left[:50]))
    json.dump(left, open(os.path.join(LOGD, 'chunks-missing.json'), 'w'), indent=1)


if __name__ == '__main__':
    main()
