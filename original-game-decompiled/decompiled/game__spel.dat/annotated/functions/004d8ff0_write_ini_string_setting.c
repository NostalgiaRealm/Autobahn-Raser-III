
/* ==== write_ini_string_setting @ 004d8ff0 ==== 
 * signature: undefined __cdecl write_ini_string_setting(LPCSTR param_1, LPCSTR param_2, LPCSTR param_3)
 * body: 004d8ff0-004d9009;004d900d-004d9027
 * note: ANALYST: Name appears in this function's own error string. [confidence: confirmed] [evidence: string '(write_ini_string_setting) %s(%d) : No ini file set, use set_ini_filen'; string re-checked in Autobahn strings.csv references 2026-12-01; carried over from A2 Racer 4 0x004c3c30 by function start, exact]
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004d900a-004d900c
 */

/* ANALYST: Name appears in this function's own error string. [confidence: confirmed] [evidence:
   string '(write_ini_string_setting) %s(%d) : No ini file set, use set_ini_filen'; string
   re-checked in Autobahn strings.csv references 2026-12-01; carried over from A2 Racer 4 0x004c3c30
   by function start, exact] */

void __cdecl write_ini_string_setting(LPCSTR param_1,LPCSTR param_2,LPCSTR param_3)

{
  if (DAT_0079b5cc == 0) {
                    /* WARNING: Subroutine does not return */
    Fatal((byte *)s__write_ini_string_setting___s__d_00609418);
  }
  WritePrivateProfileStringA(param_1,param_2,param_3,(LPCSTR)&DAT_0079b4a0);
  return;
}


