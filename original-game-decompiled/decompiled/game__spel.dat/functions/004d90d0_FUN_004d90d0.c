
/* ==== FUN_004d90d0 @ 004d90d0 ==== 
 * signature: undefined __cdecl FUN_004d90d0(LPCSTR param_1, LPCSTR param_2, LPSTR param_3, DWORD param_4)
 * body: 004d90d0-004d90ec;004d90f0-004d9114
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004d90ed-004d90ef
 */

void __cdecl FUN_004d90d0(LPCSTR param_1,LPCSTR param_2,LPSTR param_3,DWORD param_4)

{
  if (DAT_0079b5cc == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__read_ini_string_setting___s__d__006094fc);
  }
  GetPrivateProfileStringA(param_1,param_2,&DAT_0076d444,param_3,param_4,(LPCSTR)&DAT_0079b4a0);
  return;
}


