#!/usr/bin/env python3
"""Compare the driving sequence of sequence.sh between the original under Wine and the port.

Usage: compare_sequence.py ORIGINAL_FILES... -- PORT_FILES... [--json out.json]
Both sides are aligned on the tick the sequence starts (the first 'seq' event), and read per tick: the
original runs held to 60 ticks per second from outside, the port at 60 ticks. Runs are grouped by their
movement-state regime (mstate and the four wheel states, as latched one second after the gas), because the
launch speed depends on it in the original itself (results.md). Per run:
  v@1, v@4, v@5      forward speed (m/s) 1, 4 and 5 s into the gas (5 s is the end of the straight gas)
  d@5, d@19          distance driven along the ground (x, z) from the start of the sequence, in game units
  yaw@7              heading change over the 2 s of gas with Left, degrees
  v@7, v@8           speed at the end of the turn and after 1 s released
  stop               seconds from Down to the first tick at or below 0 m/s
  rev@14             forward speed at the end of the 6 s of Down (negative: reversing)
  v@19               speed after 4 s of gas again
"""
import json, math, sys
sys.path.insert(0, __import__('os').path.dirname(__import__('os').path.abspath(__file__)))
from analyze import load  # noqa: E402

args = sys.argv[1:]
out_json = None
if '--json' in args:
    k = args.index('--json'); out_json = args[k + 1]; del args[k:k + 2]
sep = args.index('--')
ORIG, PORT = args[:sep], args[sep + 1:]
HZ = 60


def measure(path):
    d = load(path)
    ix = d['ix']
    rows = [r for r in d['rows'] if r[ix['fwd']] is not None]
    seq = [e for e in d['events'] if e[0] == 'seq']
    if not seq:
        return None
    t0 = seq[0][2]  # tick of the first seq event
    by = {r[ix['tick']]: r for r in rows} if d.get('port') is not True else None
    if d.get('port'):
        by = {round(r[ix['t']] * HZ): r for r in rows}
    ticks = sorted(by)

    def at(sec, name):
        t = t0 + round(sec * HZ)
        k = min(ticks, key=lambda x: abs(x - t))
        return by[k][ix[name]] if abs(k - t) <= 2 else None

    def dist(sec):
        tot, prev = 0.0, None
        for t in ticks:
            if t < t0:
                continue
            if t > t0 + sec * HZ:
                break
            r = by[t]
            p = (r[ix['x']], r[ix['z']])
            if prev is not None:
                tot += math.hypot(p[0] - prev[0], p[1] - prev[1])
            prev = p
        return tot  # game units; the unit is not established here

    def heading(sec):
        a, b = t0 + round((sec - 0.25) * HZ), t0 + round(sec * HZ)
        ka = min(ticks, key=lambda x: abs(x - a)); kb = min(ticks, key=lambda x: abs(x - b))
        dx = by[kb][ix['x']] - by[ka][ix['x']]; dz = by[kb][ix['z']] - by[ka][ix['z']]
        return math.degrees(math.atan2(dx, dz))
    down = t0 + 8 * HZ
    stop = next(((t - down) / HZ for t in ticks if t >= down and by[t][ix['fwd']] <= 0), None)
    yaw = (heading(7) - heading(5) + 540) % 360 - 180
    regime = ''.join(str(at(1.0, c)) for c in ('mstate', 'ms0', 'ms1', 'ms2', 'ms3'))
    return dict(name=d['name'], regime=regime, **{
        'v@1': at(1, 'fwd'), 'v@4': at(4, 'fwd'), 'v@5': at(5, 'fwd'), 'd@5': dist(5), 'yaw@7': yaw,
        'v@7': at(7, 'fwd'), 'v@8': at(8, 'fwd'), 'stop': stop, 'rev@14': at(14, 'fwd'), 'v@19': at(19, 'fwd'), 'd@19': dist(19),
        'steer@6': at(6, 'steer'), 'brake@9': at(9, 'brake')})


FIELDS = ['v@1', 'v@4', 'v@5', 'd@5', 'yaw@7', 'v@7', 'v@8', 'stop', 'rev@14', 'v@19', 'd@19', 'steer@6', 'brake@9']
o = [m for m in map(measure, ORIG) if m]
p = [m for m in map(measure, PORT) if m]
regimes = sorted({m['regime'] for m in o + p})


def stat(ms, f):
    v = [m[f] for m in ms if m[f] is not None]
    if not v:
        return None
    return (sum(v) / len(v), min(v), max(v))


report = {'original_runs': len(o), 'port_runs': len(p), 'regimes': {}}
print('original %d runs, port %d runs' % (len(o), len(p)))
for rg in regimes:
    ro = [m for m in o if m['regime'] == rg]
    rp = [m for m in p if m['regime'] == rg]
    print('\nregime %s: original %d, port %d' % (rg, len(ro), len(rp)))
    print('  %-8s %-26s %-26s %s' % ('field', 'original mean (min..max)', 'port mean (min..max)', 'port - original'))
    rep = {}
    for f in FIELDS:
        a, b = stat(ro, f), stat(rp, f)
        fmt = lambda s: '%.2f (%.2f..%.2f)' % s if s else '-'
        diff = ('%+.2f' % (b[0] - a[0])) if a and b else ''
        print('  %-8s %-26s %-26s %s' % (f, fmt(a), fmt(b), diff))
        rep[f] = dict(original=a, port=b)
    report['regimes'][rg] = dict(original=len(ro), port=len(rp), fields=rep)
report['runs'] = dict(original=o, port=p)
if out_json:
    json.dump(report, open(out_json, 'w'), indent=1)
