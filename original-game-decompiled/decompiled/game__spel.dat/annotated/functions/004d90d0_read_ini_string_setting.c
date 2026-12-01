
/* ==== read_ini_string_setting @ 004d90d0 ==== 
 * signature: undefined __cdecl read_ini_string_setting(LPCSTR param_1, LPCSTR param_2, LPSTR param_3, DWORD param_4)
 * body: 004d90d0-004d90ec;004d90f0-004d9114
 * note: ANALYST: Name appears in this function's own error string. [confidence: confirmed] [evidence: string '(read_ini_string_setting) %s(%d) : No ini file set, use set_ini_filena'; string re-checked in Autobahn strings.csv references 2026-12-01; carried over from A2 Racer 4 0x004c3d10 by function start, exact]
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004d90ed-004d90ef
 */

/* ANALYST: Name appears in this function's own error string. [confidence: confirmed] [evidence:
   string '(read_ini_string_setting) %s(%d) : No ini file set, use set_ini_filena'; string
   re-checked in Autobahn strings.csv references 2026-12-01; carried over from A2 Racer 4 0x004c3d10
   by function start, exact] */

void __cdecl read_ini_string_setting(LPCSTR param_1,LPCSTR param_2,LPSTR param_3,DWORD param_4)

{
  if (DAT_0079b5cc == 0) {
                    /* WARNING: Subroutine does not return */
    Fatal((byte *)s__read_ini_string_setting___s__d__006094fc);
  }
  GetPrivateProfileStringA(param_1,param_2,&DAT_0076d444,param_3,param_4,(LPCSTR)&DAT_0079b4a0);
  return;
}


