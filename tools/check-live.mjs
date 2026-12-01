#!/usr/bin/env node
// The deployed site: opens the public URL over HTTPS, reloads it, goes through the German menu into a Quick Race
// on Amsterdam, drives a few seconds on the keyboard, and records which requests reached the server: the Wasm,
// the race archives (by byte range) and the German sound members, with status and size.
//   node tools/check-live.mjs [--url https://games.nostalgiarealm.com/autobahnraser3/] [--out evidence/live]
import { mkdirSync, writeFileSync } from 'node:fs';
import { join } from 'node:path';
import { chromium } from 'playwright';

const opt = (n, d) => { const k = process.argv.indexOf('--' + n); return k < 0 ? d : process.argv[k + 1]; };
const url = opt('url', 'https://games.nostalgiarealm.com/autobahnraser3/');
const out = opt('out', 'evidence/live');
mkdirSync(out, { recursive: true });
const browser = await chromium.launch({ headless: true, args: ['--autoplay-policy=no-user-gesture-required', '--use-angle=vulkan', '--enable-features=Vulkan,DefaultANGLEVulkan,VulkanFromANGLE', '--ignore-gpu-blocklist'] });
const page = await (await browser.newContext({ viewport: { width: 1280, height: 720 } })).newPage();
const requests = [];
page.on('response', (r) => requests.push({ url: r.url(), status: r.status(), type: r.headers()['content-type'], range: r.request().headers().range || null, length: r.headers()['content-length'] || null }));
const errors = [];
page.on('console', (m) => { if (m.type() === 'error') errors.push(m.text()); });
page.on('pageerror', (e) => errors.push(e.message));

const first = await page.goto(url);
const result = { url, firstLoad: { status: first.status(), https: page.url().startsWith('https://'), finalUrl: page.url() } };
await page.reload();
result.reload = { status: (await page.evaluate(() => performance.getEntriesByType('navigation')[0]?.responseStatus)) ?? null, title: await page.title() };

const form = () => page.evaluate(() => {
  const m = window.__app?.menu; if (!m) return 'none';
  const top = m.modals.at(-1) || m.screen;
  return window.__app.mode === 'race' ? 'race' : top ? top.constructor.className || top.constructor.name : 'none';
});
const waitForm = async (n, ms = 90000) => { const t0 = Date.now(); while (Date.now() - t0 < ms) { if ((await form()) === n) return; await page.waitForTimeout(100); } throw new Error('waited for ' + n + ', on ' + (await form())); };
const click = async (name) => {
  const r = await page.evaluate((n) => {
    const m = window.__app.menu; const f = m.modals.at(-1) || m.screen; const c = f[n];
    if (!c) return null;
    for (let dy = 0.5; dy > 0.05; dy -= 0.1) for (let dx = 0.5; dx > 0.05; dx -= 0.1) {
      const fx = c.x + c.w * dx, fy = c.y + c.h * dy;
      if (c.hit(fx, fy) && f.topAt(fx, fy) === c) { const q = m.toScreenRect(f, fx, fy, 1, 1); return { x: q.x, y: q.y }; }
    }
    return null;
  }, name);
  if (!r) throw new Error('cannot click ' + name);
  await page.mouse.click(r.x, r.y); await page.waitForTimeout(350);
};
await page.mouse.click(640, 360);
await waitForm('TfrmIntro');
await page.keyboard.press('Enter');
await waitForm('TfrmNewPlayer');
await page.keyboard.type('Test');
await page.keyboard.press('Enter');
await waitForm('TfrmMainScreen');
await page.screenshot({ path: join(out, '01-menu.png') });
await click('optQuickRace'); await click('btnNext');
await waitForm('TfrmDifficulty'); await click('btnNext');
await waitForm('TfrmQuickRace');
for (let k = 0; k < 12 && (await page.evaluate(() => window.__app.data.player.trackToDrive)) !== 0; k++) { await click('btnNextTrack'); await page.waitForTimeout(300); }
await click('btnNext'); await page.waitForTimeout(500);
if ((await form()) !== 'race') await click('btnOk1').catch(async () => click('btnOk'));
await waitForm('race', 30000);
await page.waitForFunction(() => window.__race && document.getElementById('loading').hidden, null, { timeout: 180000 });
await page.waitForTimeout(6000);
await page.keyboard.down('ArrowUp');
await page.waitForTimeout(5000);
await page.screenshot({ path: join(out, '02-race.png') });
await page.keyboard.up('ArrowUp');
const state = await page.evaluate(() => {
  const m = window.__race.m; const v = m.view;
  const car = m.u32[0x770c00 >> 2] + m.i32[0x756808 >> 2] * 0xF0;
  return { trackToDrive: window.__app.data.player.trackToDrive, speed: v.getFloat32(car + 0xC4, true), audio: window.__app.audioContext?.state ?? null };
});
const pick = (re) => requests.filter((r) => re.test(r.url));
result.race = state;
result.wasm = pick(/game\/spel\.wasm/);
result.meta = pick(/game\/spel\.meta\.json/);
result.archives = pick(/assets\/game\/(rcs|rc)\.img/).slice(0, 12);
result.archiveRequests = pick(/assets\/game\/(rcs|rc)\.img/).length;
result.raceFiles = pick(/assets\/game\/(language|overlay0|game|raser|sound|etappe0)\.\w+/).map((r) => ({ url: r.url, status: r.status }));
result.menuSounds = pick(/assets\/menu\/.*\.wav/).map((r) => ({ url: r.url, status: r.status }));
result.allFromHost = requests.filter((r) => !r.url.startsWith('data:') && !r.url.startsWith('blob:')).every((r) => r.url.startsWith(url));
result.failed = requests.filter((r) => r.status >= 400);
result.consoleErrors = errors;
writeFileSync(join(out, 'live-check.json'), JSON.stringify(result, null, 1));
console.log(JSON.stringify({ ...result, archives: result.archives.length, menuSounds: result.menuSounds.length }, null, 1));
await browser.close();
