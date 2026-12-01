# stream_003_0001bbb3.exe

Generated from `inventory/modules.json`.

- Module id: `installer__wise-internal_stream_003_0001bbb3.exe`
- Group: installer
- Format: PE32 x86/EXE
- Size: 2560 bytes
- SHA-256: `eeca048c327fdfb92ffe65edca006f594bac266e5bc2cfb6856d4294e30a0c29`
- Original binary (read this, do not modify): `extracted/disc-setup.EXE__wise/_unnamed/stream_003_0001bbb3.exe`
- Identical copies:
  - `extracted/disc_Helpdesk_Daosetup_SETUP_DE.EXE__wise/_unnamed/stream_003_00019e2f.exe`
- PE timestamp: 1998-01-23 22:45:23 UTC. Delphi linkers write a fixed 1992 value, so that one is not a build date.
- Toolchain signature (Detect It Easy): Linker: Microsoft Linker(5.10.7303)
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

The reusable Ghidra project is `analysis-projects/installer__wise-internal_stream_003_0001bbb3.exe/analysis.gpr`.
