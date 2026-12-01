
/* ==== read_ini_value_setting @ 004d9090 ==== 
 * signature: undefined __cdecl read_ini_value_setting(LPCSTR param_1, LPCSTR param_2)
 * body: 004d9090-004d90ac;004d90b0-004d90c7
 * note: ANALYST: Name appears in this function's own error string. [confidence: confirmed] [evidence: string '(read_ini_value_setting) %s(%d) : No ini file set, use set_ini_filenam'; string re-checked in Autobahn strings.csv references 2026-12-01; carried over from A2 Racer 4 0x004c3cd0 by function start, exact]
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004d90ad-004d90af
 */

/* ANALYST: Name appears in this function's own error string. [confidence: confirmed] [evidence:
   string '(read_ini_value_setting) %s(%d) : No ini file set, use set_ini_filenam'; string
   re-checked in Autobahn strings.csv references 2026-12-01; carried over from A2 Racer 4 0x004c3cd0
   by function start, exact] */

void __cdecl read_ini_value_setting(LPCSTR param_1,LPCSTR param_2)

{
  if (DAT_0079b5cc == 0) {
                    /* WARNING: Subroutine does not return */
    Fatal((byte *)s__read_ini_value_setting___s__d____006094b0);
  }
  GetPrivateProfileIntA(param_1,param_2,0,(LPCSTR)&DAT_0079b4a0);
  return;
}


