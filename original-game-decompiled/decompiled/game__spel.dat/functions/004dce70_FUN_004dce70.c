
/* ==== FUN_004dce70 @ 004dce70 ==== 
 * signature: int __stdcall FUN_004dce70(int param_1, LPCSTR param_2, int param_3, DWORD param_4, DWORD param_5)
 * body: 004dce70-004dce70
 */

int FUN_004dce70(int param_1,LPCSTR param_2,int param_3,DWORD param_4,DWORD param_5)

{
  HFONT pHVar1;
  
  if ((-1 < param_1) && (param_1 < 0x11)) {
    if ((&DAT_0060a808)[param_1 * 4] != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____Font_index_already_in_u_0060a9ac);
    }
    pHVar1 = CreateFontA(param_3,0,0,0,400,param_4,param_5,0,0,0,0,0,2,param_2);
    (&DAT_0060a808)[param_1 * 4] = pHVar1;
    return (-(uint)(pHVar1 != (HFONT)0x0) & 0xffffd8f0) + 10000;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d____Font_index_out_of_bound_0060a9d8);
}


