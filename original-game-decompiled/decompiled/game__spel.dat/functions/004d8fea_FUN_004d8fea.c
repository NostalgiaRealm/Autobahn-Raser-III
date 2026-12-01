
/* ==== FUN_004d8fea @ 004d8fea ==== 
 * signature: undefined __stdcall FUN_004d8fea(LPCSTR param_1, LPCSTR param_2, LPCSTR param_3)
 * body: 004d8fea-004d8fef
 */

void FUN_004d8fea(LPCSTR param_1,LPCSTR param_2,LPCSTR param_3)

{
  if (DAT_0079b5cc == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__write_ini_string_setting___s__d_00609418);
  }
  WritePrivateProfileStringA(param_1,param_2,param_3,(LPCSTR)&DAT_0079b4a0);
  return;
}


