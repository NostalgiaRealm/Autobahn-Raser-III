#!/usr/bin/env node
// The port's picture at the moments refwine.py shot the original: the race at 640x480 (4:3, as the original's
// mode), etappe 0 with car 0 on fixed seeds, the sequence of sequence.sh from GO+0.5 s on the keyboard device,
// screenshots at GO+4 s and GO+12 s counted in ticks. Needs the server (npm start).
//   node tools/reference-wine/port-frames.mjs [--out evidence/reference-wine/frames] [--name port-seq]
import { mkdirSync } from 'node:fs';
import { join } from 'node:path';
import { chromium } from 'playwright';

const opt = (n, d) => { const k = process.argv.indexOf('--' + n); return k < 0 ? d : process.argv[k + 1]; };
const out = opt('out', 'evidence/reference-wine/frames');
const name = opt('name', 'port-seq');
mkdirSync(out, { recursive: true });
const browser = await chromium.launch({ headless: true, args: ['--use-angle=vulkan', '--enable-features=Vulkan,DefaultANGLEVulkan,VulkanFromANGLE', '--ignore-gpu-blocklist'] });
const page = await (await browser.newContext({ viewport: { width: 640, height: 480 } })).newPage();
await page.goto('http://127.0.0.1:4180/?race=1&bench=1');
await page.waitForFunction(() => window.__race && document.getElementById('loading').hidden, null, { timeout: 120000 });
await page.evaluate(() => window.__app.settings.set('fullscreen', false));
// Count ticks and find GO (overlay state 11) from inside the page.
await page.evaluate(() => {
  const race = window.__race;
  const s = (window.__frames = { ticks: 0, go: null });
  const tick = race.tick.bind(race);
  race.tick = (dt) => { const r = tick(dt); s.ticks++; if (s.go === null && race.overlayState === 11) s.go = s.ticks; return r; };
});
const sinceGo = () => page.evaluate(() => (window.__frames.go === null ? -1 : (window.__frames.ticks - window.__frames.go) / 60));
const until = async (sec) => { while ((await sinceGo()) < sec) await page.waitForTimeout(5); };
const seq = [['ArrowUp'], 5, ['ArrowUp', 'ArrowLeft'], 2, [], 1, ['ArrowDown'], 6, [], 1, ['ArrowUp'], 4];
await until(0.5);
let t = 0.5;
const shots = [4, 12];
for (let i = 0; i < seq.length; i += 2) {
  for (const k of ['ArrowUp', 'ArrowDown', 'ArrowLeft']) await page.keyboard.up(k);
  for (const k of seq[i]) await page.keyboard.down(k);
  const end = t + seq[i + 1];
  while (shots.length && shots[0] < end) {
    await until(shots[0]);
    await page.screenshot({ path: join(out, `${name}-go+${shots[0]}.0.png`) });
    shots.shift();
  }
  await until(end);
  t = end;
}
await browser.close();
console.log('frames in', out);
