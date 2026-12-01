# stream_005_0001f219.exe

Generated from `inventory/modules.json`.

- Module id: `updater__wise-internal_stream_005_0001f219.exe`
- Group: updater
- Format: MZ x86-16
- Size: 5607 bytes
- SHA-256: `79a6d0024d14a70d7f739ab98b87670d0415a5eeeda772dec9f15efe3572a427`
- Original binary (read this, do not modify): `extracted/disc-setup.EXE__wise/_unnamed/stream_005_0001f219.exe`
- Identical copies:
  - `extracted/disc-service-Setup.exe__wise/_unnamed/stream_004_0001831b.exe`
  - `extracted/updates-car_update.exe__wise/_unnamed/stream_004_0001e099.exe`
  - `extracted/updates-track_update.exe__wise/_unnamed/stream_004_0001dffe.exe`
- Toolchain signature (Detect It Easy): Compiler: Microsoft Quick C(2.5X)[1990]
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

The reusable Ghidra project is `analysis-projects/updater__wise-internal_stream_005_0001f219.exe/analysis.gpr`.
