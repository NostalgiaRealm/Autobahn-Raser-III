
/* ==== write_ini_value_setting @ 004d9030 ==== 
 * signature: undefined __cdecl write_ini_value_setting(LPCSTR param_1, LPCSTR param_2, uint param_3)
 * body: 004d9030-004d904f;004d9053-004d9084
 * note: ANALYST: Name appears in this function's own error string. [confidence: confirmed] [evidence: string '(write_ini_value_setting) %s(%d) : No ini file set, use set_ini_filena'; string re-checked in Autobahn strings.csv references 2026-12-01; carried over from A2 Racer 4 0x004c3c70 by function start, exact]
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004d9050-004d9052
 */

/* ANALYST: Name appears in this function's own error string. [confidence: confirmed] [evidence:
   string '(write_ini_value_setting) %s(%d) : No ini file set, use set_ini_filena'; string
   re-checked in Autobahn strings.csv references 2026-12-01; carried over from A2 Racer 4 0x004c3c70
   by function start, exact] */

void __cdecl write_ini_value_setting(LPCSTR param_1,LPCSTR param_2,uint param_3)

{
  char acStack_24 [36];
  
  if (DAT_0079b5cc == 0) {
                    /* WARNING: Subroutine does not return */
    Fatal((byte *)s__write_ini_value_setting___s__d__00609464);
  }
  FUN_005b860b(param_3,acStack_24,10);
  WritePrivateProfileStringA(param_1,param_2,acStack_24,(LPCSTR)&DAT_0079b4a0);
  return;
}


