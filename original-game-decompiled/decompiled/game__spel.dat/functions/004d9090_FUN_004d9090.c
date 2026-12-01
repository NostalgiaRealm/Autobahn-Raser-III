
/* ==== FUN_004d9090 @ 004d9090 ==== 
 * signature: undefined __cdecl FUN_004d9090(LPCSTR param_1, LPCSTR param_2)
 * body: 004d9090-004d90ac;004d90b0-004d90c7
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004d90ad-004d90af
 */

void __cdecl FUN_004d9090(LPCSTR param_1,LPCSTR param_2)

{
  if (DAT_0079b5cc == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__read_ini_value_setting___s__d____006094b0);
  }
  GetPrivateProfileIntA(param_1,param_2,0,(LPCSTR)&DAT_0079b4a0);
  return;
}


