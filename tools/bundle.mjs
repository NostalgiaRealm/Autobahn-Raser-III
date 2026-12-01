#!/usr/bin/env node
// Bundles source/ into public/src/ and copies the page shell.
import { build } from 'esbuild';
import { cpSync, mkdirSync } from 'node:fs';
import { join } from 'node:path';
import { fileURLToPath } from 'node:url';

const ROOT = fileURLToPath(new URL('..', import.meta.url));
const out = join(ROOT, 'public');
mkdirSync(join(out, 'src'), { recursive: true });
await build({
  entryPoints: [join(ROOT, 'source/main.js')],
  bundle: true,
  format: 'esm',
  target: 'es2022',
  sourcemap: true,
  minify: process.argv.includes('--minify'),
  outfile: join(out, 'src/main.js'),
  legalComments: 'none',
  logLevel: 'warning',
});
cpSync(join(ROOT, 'source/index.html'), join(out, 'index.html'));
cpSync(join(ROOT, 'source/style.css'), join(out, 'src/style.css'));
// The original ARaser3.exe icon, as tools/prepare-desktop-icons.mjs writes it (GROUP_ICON 108, ICON 1).
cpSync(join(ROOT, 'source/assets/favicon.ico'), join(out, 'favicon.ico'));
console.log('bundled source/ to public/src/');
