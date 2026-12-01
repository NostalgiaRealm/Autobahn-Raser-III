# stream_001_00004c4a.exe

Generated from `inventory/modules.json`.

- Module id: `updater__wise-internal_stream_001_00004c4a.exe`
- Group: updater
- Format: PE32 x86/DLL
- Size: 155136 bytes
- SHA-256: `68ae6a552c63f331586d27930b4dcb3da63a88a86e1928cf078ccc7769e4970f`
- Original binary (read this, do not modify): `extracted/disc-setup.EXE__wise/_unnamed/stream_001_00004c4a.exe`
- Identical copies:
  - `extracted/updates-car_update.exe__wise/_unnamed/stream_001_00003d94.exe`
  - `extracted/updates-track_update.exe__wise/_unnamed/stream_001_00003cf9.exe`
- PE timestamp: 1998-04-23 14:43:43 UTC. Delphi linkers write a fixed 1992 value, so that one is not a build date.
- Toolchain signature (Detect It Easy): Linker: Microsoft Linker(5.10.7303)
- Role (inferred from package): Davilex update installer, its Wise runtime or its uninstaller. No description in the file.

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

The reusable Ghidra project is `analysis-projects/updater__wise-internal_stream_001_00004c4a.exe/analysis.gpr`.
