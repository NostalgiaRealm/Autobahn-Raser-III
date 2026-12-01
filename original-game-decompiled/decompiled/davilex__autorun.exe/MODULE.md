# autorun.exe

Generated from `inventory/modules.json`.

- Module id: `davilex__autorun.exe`
- Group: davilex
- Format: PE32 x86/EXE
- Size: 77824 bytes
- SHA-256: `1deb2641d50be6ac2fbdb30fd63a064199ed1d45c6f67720adba2aaf20600a32`
- Original binary (read this, do not modify): `original/disc/autorun.exe`
- PE timestamp: 1992-06-19 22:22:17 UTC. Delphi linkers write a fixed 1992 value, so that one is not a build date.
- Toolchain signature (Detect It Easy): Linker: Turbo Linker(2.25); Compiler: Borland Delphi(6-7 or 2005)[Enterprise]
- Version info: CompanyName=Davilex Software B.V.; FileDescription=Davilex CD-ROM AutoRun program; FileVersion=1.1.0.0; InternalName=AutoRun; LegalCopyright=Copyright Â© 1999 Davilex Software B.V.; OriginalFilename=AutoRun.exe; ProductName=AutoRun; ProductVersion=1.1.0.0
- Role (confirmed from version info): Davilex CD-ROM AutoRun program. Davilex support program that is not needed to run the game.

## Files here

Everything below is tool output, not original source. `FUN_*`, `DAT_*` and `param_*` are generated names; types are inferred.

| File | Content |
|---|---|
| `decompiled.c` | every function as Ghidra pseudocode; not verified to compile |
| `functions.csv` | address, size, signature, callers, callees, status, line range in `decompiled.c` |
| `functions/` | one file per function |
| `disassembly.asm` | complete listing of code and defined data |
| `strings.csv`, `strings_raw.csv` | strings Ghidra defined, with referencing functions; raw scan by file offset |
| `symbols.csv`, `imports.csv`, `exports.csv`, `sections.csv` | symbol tables and memory map |
| `calls.csv`, `data_refs.csv` | call graph and data references |
| `recovered_functions.tsv` | functions added after auto-analysis, each with its method; the gap methods are heuristic |
| `unreachable_after_noreturn.csv`, `noreturn_functions.csv` | compiled code after calls that never return; no-return functions |
| `code_gaps.csv`, `instructions_outside_functions.csv` | executable bytes without instructions, by class; decoded code outside any function |
| `failed_functions.csv`, `analysis_errors.csv` | functions without C, with the error; Ghidra disassembly errors |
| `summary.json` | counts for this module |
| `resources/`, `resources.csv` | resources extracted from the binary, when present |
| `delphi/` | class metadata and decoded forms, Delphi modules only |
| `annotated/` | same export with analyst names and comments applied, when present. Analyst names are not original names |

The reusable Ghidra project is `analysis-projects/davilex__autorun.exe/analysis.gpr`.
