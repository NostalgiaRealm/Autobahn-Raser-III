# stream_001_0000458a.exe

Generated from `inventory/modules.json`.

- Module id: `installer__wise-internal_stream_001_0000458a.exe`
- Group: installer
- Format: NE x86-16/os2
- Size: 122480 bytes
- SHA-256: `b78d397f8ce121248a24389a046cf974011c029758c93abfb97f1d99e4c385f1`
- Original binary (read this, do not modify): `extracted/disc-service-Setup.exe__wise/_unnamed/stream_001_0000458a.exe`
- Role (inferred from package): Installer stub, installer-internal file or uninstaller. No description in the file.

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

The reusable Ghidra project is `analysis-projects/installer__wise-internal_stream_001_0000458a.exe/analysis.gpr`.
