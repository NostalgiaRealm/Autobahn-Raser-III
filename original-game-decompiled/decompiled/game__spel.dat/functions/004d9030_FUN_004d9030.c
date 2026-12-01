
/* ==== FUN_004d9030 @ 004d9030 ==== 
 * signature: undefined __cdecl FUN_004d9030(LPCSTR param_1, LPCSTR param_2, uint param_3)
 * body: 004d9030-004d904f;004d9053-004d9084
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004d9050-004d9052
 */

void __cdecl FUN_004d9030(LPCSTR param_1,LPCSTR param_2,uint param_3)

{
  char acStack_24 [36];
  
  if (DAT_0079b5cc == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__write_ini_value_setting___s__d__00609464);
  }
  FUN_005b860b(param_3,acStack_24,10);
  WritePrivateProfileStringA(param_1,param_2,acStack_24,(LPCSTR)&DAT_0079b4a0);
  return;
}


