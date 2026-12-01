
/* ==== FUN_004d8ff0 @ 004d8ff0 ==== 
 * signature: undefined __cdecl FUN_004d8ff0(LPCSTR param_1, LPCSTR param_2, LPCSTR param_3)
 * body: 004d8ff0-004d9009;004d900d-004d9027
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004d900a-004d900c
 */

void __cdecl FUN_004d8ff0(LPCSTR param_1,LPCSTR param_2,LPCSTR param_3)

{
  if (DAT_0079b5cc == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__write_ini_string_setting___s__d_00609418);
  }
  WritePrivateProfileStringA(param_1,param_2,param_3,(LPCSTR)&DAT_0079b4a0);
  return;
}


