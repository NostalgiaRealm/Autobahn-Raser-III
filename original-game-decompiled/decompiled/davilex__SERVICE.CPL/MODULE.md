# SERVICE.CPL

Generated from `inventory/modules.json`.

- Module id: `davilex__SERVICE.CPL`
- Group: davilex
- Format: PE32 x86/DLL
- Size: 61952 bytes
- SHA-256: `ed07453459bb2eb277266b2bd79b47bb4e37181d2634f60c4717fc149a7c3694`
- Original binary (read this, do not modify): `original/wine-prefix-external/windows/syswow64/SERVICE.CPL`
- Identical copies:
  - `extracted/disc-setup.EXE__wise/SYS32/SERVICE.CPL`
- PE timestamp: 1992-06-19 22:22:17 UTC. Delphi linkers write a fixed 1992 value, so that one is not a build date.
- Toolchain signature (Detect It Easy): Linker: Turbo Linker(2.25); Compiler: Borland Delphi(6-7 or 2005)[Enterprise]
- Version info: CompanyName=Davilex Software bv; FileDescription=Service CPL; FileVersion=1, 0, 0, 2; InternalName=SERVICE-CPL; LegalCopyright=Copyright Â© Davilex Software bv 1998; OriginalFilename=SERVICE.CPL; ProductName=Davilex Control Panel Applets; ProductVersion=1, 0, 0, 2
- Role (confirmed from version info): Service CPL. Davilex support program that is not needed to run the game.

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

The reusable Ghidra project is `analysis-projects/davilex__SERVICE.CPL/analysis.gpr`.
