#!/usr/bin/env node
// The first playable proof: the German menu by real clicks into a Quick Race on Amsterdam, then live keyboard
// input (gas, steering, brake into reverse) on the player's car. A trace build of the same spel.dat is served
// in place of public/game/spel.wasm: it calls env.trace on entry to the gas/brake step FUN_0046f930 and the
// steering ramp FUN_0046fbc0, both translated original code. Per tick the trace records which keys were down,
// which of those functions ran, the pedal values they wrote (0x75686c steer, +4 brake, +8 gas), the car's
// forward speed and position, and the HUD speed value 0x756814 the speedometer draws from. Screenshots show
// the speedometer.
//   node tools/proof-first-race.mjs [--out evidence/first-playable] [--wasm work/proof-wasm]
// Needs the server (npm start) and the trace build:
//   python -I tools/recomp/build.py --no-ret-store --trace 0046f930,0046fbc0 --out work/proof-wasm
import { createHash } from 'node:crypto';
import { mkdirSync, readFileSync, writeFileSync } from 'node:fs';
import { join } from 'node:path';
import { chromium } from 'playwright';

const opt = (name, def) => {
  const k = process.argv.indexOf('--' + name);
  return k < 0 ? def : process.argv[k + 1];
};
const out = opt('out', 'evidence/first-playable');
const wasmDir = opt('wasm', 'work/proof-wasm');
const base = opt('url', 'http://127.0.0.1:4180/');
mkdirSync(out, { recursive: true });
const sha = (p) => createHash('sha256').update(readFileSync(p)).digest('hex');
const traceWasm = readFileSync(join(wasmDir, 'spel.wasm'));
const traceMeta = readFileSync(join(wasmDir, 'spel.meta.json'));

const browser = await chromium.launch({
  headless: true,
  args: ['--autoplay-policy=no-user-gesture-required', '--use-angle=vulkan', '--enable-features=Vulkan,DefaultANGLEVulkan,VulkanFromANGLE', '--ignore-gpu-blocklist'],
});
const context = await browser.newContext({ viewport: { width: 1280, height: 720 } });
const page = await context.newPage();
await page.route('**/game/spel.wasm', (r) => r.fulfill({ body: traceWasm, contentType: 'application/wasm' }));
await page.route('**/game/spel.meta.json', (r) => r.fulfill({ body: traceMeta, contentType: 'application/json' }));
const errors = [];
page.on('console', (m) => { if (m.type() === 'error' || m.type() === 'warning') errors.push(m.text()); });
page.on('pageerror', (e) => errors.push(e.message));

const form = () => page.evaluate(() => {
  const m = window.__app?.menu;
  if (!m) return 'none';
  const top = m.modals.at(-1) || m.screen;
  return window.__app.mode === 'race' ? 'race' : top ? top.constructor.className || top.constructor.name : 'none';
});
const waitForm = async (name, ms = 60000) => {
  const t0 = Date.now();
  while (Date.now() - t0 < ms) {
    if ((await form()) === name) return;
    await page.waitForTimeout(100);
  }
  throw new Error(`waited for ${name}, on ${await form()}`);
};
const click = async (name) => {
  const r = await page.evaluate((n) => {
    const m = window.__app.menu;
    const f = m.modals.at(-1) || m.screen;
    const c = f[n];
    if (!c) return { missing: true };
    for (let dy = 0.5; dy > 0.05; dy -= 0.1) for (let dx = 0.5; dx > 0.05; dx -= 0.1) {
      const fx = c.x + c.w * dx, fy = c.y + c.h * dy;
      if (c.hit(fx, fy) && f.topAt(fx, fy) === c) {
        const q = m.toScreenRect(f, fx, fy, 1, 1);
        return { x: q.x, y: q.y };
      }
    }
    return { blocked: true };
  }, name);
  if (r.missing || r.blocked) throw new Error(`click ${name}: ${JSON.stringify(r)}`);
  await page.mouse.click(r.x, r.y);
  await page.waitForTimeout(350);
};
const shot = (name) => page.screenshot({ path: join(out, name + '.png') });

// The menu, as a player would: intro, new player, Quick Race, Amsterdam, the keyboard start screen.
await page.goto(`${base}?bench=1`);
await waitForm('TfrmIntro');
await page.waitForTimeout(1000);
await page.keyboard.press('Enter');
await waitForm('TfrmNewPlayer');
await page.keyboard.type('Probe');
await page.keyboard.press('Enter');
await waitForm('TfrmMainScreen');
await click('optQuickRace');
await click('btnNext');
await waitForm('TfrmDifficulty');
await click('btnNext');
await waitForm('TfrmQuickRace');
for (let k = 0; k < 12 && (await page.evaluate(() => window.__app.data.player.trackToDrive)) !== 0; k++) {
  await click('btnNextTrack');
  await page.waitForTimeout(300);
}
await shot('01-menu-quickrace-amsterdam');
await click('btnNext');
await page.waitForTimeout(500);
if ((await form()) !== 'race') await click('btnOk1').catch(async () => click('btnOk'));
await waitForm('race', 20000);
await page.waitForFunction(() => window.__race && document.getElementById('loading').hidden, null, { timeout: 120000 });

// Per tick: keys, traced entries, pedals, speed, position, HUD value.
await page.evaluate(() => {
  const race = window.__race;
  const m = race.m;
  const t = (window.__proof = { ticks: [], calls: new Map() });
  m.onTrace = (addr) => t.calls.set(addr, (t.calls.get(addr) || 0) + 1);
  const tick = race.tick.bind(race);
  race.tick = (dt) => {
    t.calls = new Map();
    const r = tick(dt);
    const v = m.view;
    const index = m.i32[0x756808 >> 2];
    const car = m.u32[0x770c00 >> 2] + index * 0xF0;
    const obj = m.u32[0x795e80 >> 2] + v.getInt32(car + 0x24, true) * 0xA9;
    const vk = window.__app.runner.input.vk;
    t.ticks.push({
      keys: [[0x26, 'Up'], [0x28, 'Down'], [0x25, 'Left'], [0x27, 'Right']].filter(([k]) => vk[k]).map(([, n]) => n),
      gasStep: t.calls.get(0x0046f930) || 0, steerRamp: t.calls.get(0x0046fbc0) || 0,
      steer: v.getFloat32(0x75686c, true), brake: v.getFloat32(0x75686c + 4, true), gas: v.getFloat32(0x75686c + 8, true),
      forward: v.getFloat32(car + 0xC4, true), hud: m.i32[0x756814 >> 2],
      pos: [v.getFloat32(obj + 0x50, true), v.getFloat32(obj + 0x58, true)],
    });
    return r;
  };
});
const ticks = () => page.evaluate(() => window.__proof.ticks.length);
const waitTicks = async (n) => { const t0 = await ticks(); while ((await ticks()) < t0 + n) await page.waitForTimeout(20); };
// Countdown first: the race clock starts after it.
await waitTicks(60 * 5);
await shot('02-start');
const phases = [];
const phase = async (name, keys, n) => {
  for (const k of ['ArrowUp', 'ArrowDown', 'ArrowLeft', 'ArrowRight']) await page.keyboard.up(k);
  for (const k of keys) await page.keyboard.down(k);
  const from = await ticks();
  await waitTicks(n);
  phases.push({ name, keys, from, to: await ticks() });
};
await phase('gas', ['ArrowUp'], 240);
await shot('03-after-gas');
await phase('gas and steer left', ['ArrowUp', 'ArrowLeft'], 90);
await phase('released', [], 60);
await phase('brake into reverse', ['ArrowDown'], 300);
await shot('04-after-brake-reverse');
await phase('released', [], 30);
const all = await page.evaluate(() => window.__proof.ticks);
const meta = JSON.parse(traceMeta);
const summary = phases.map((p) => {
  const s = all.slice(p.from, p.to);
  const f = s.map((x) => x.forward);
  return {
    phase: p.name, ticks: s.length, keysSeen: [...new Set(s.flatMap((x) => x.keys))],
    gasStepCalls: s.reduce((a, x) => a + x.gasStep, 0), steerRampCalls: s.reduce((a, x) => a + x.steerRamp, 0),
    gasEnd: s.at(-1)?.gas, brakeEnd: s.at(-1)?.brake, steerEnd: s.at(-1)?.steer,
    forwardStart: f[0], forwardEnd: f.at(-1), hudStart: s[0]?.hud, hudEnd: s.at(-1)?.hud,
  };
});
const report = {
  date: new Date().toISOString(),
  input: { spelDatSha256: meta.sha256, build: meta.build, config: meta.config },
  wasm: { traceBuild: { path: join(wasmDir, 'spel.wasm'), sha256: sha(join(wasmDir, 'spel.wasm')), traced: ['0x0046F930 gas/brake step', '0x0046FBC0 steering ramp'] }, shipped: { path: 'public/game/spel.wasm', sha256: sha('public/game/spel.wasm') } },
  route: 'German menu by clicks: intro, new player, Quick Race, etappe 0 (Amsterdam), keyboard start screen; keyboard device',
  phases: summary,
  consoleErrors: errors,
};
writeFileSync(join(out, 'trace.json'), JSON.stringify({ ...report, ticks: all }, null, 0));
writeFileSync(join(out, 'summary.json'), JSON.stringify(report, null, 1));
console.log(JSON.stringify(report, null, 1));
await browser.close();
