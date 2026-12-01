
/* ==== FUN_004dce71 @ 004dce71 ==== 
 * signature: int __cdecl FUN_004dce71(undefined4 param_1, int param_2, LPCSTR param_3, int param_4, DWORD param_5, DWORD param_6)
 * body: 004dce71-004dce94;004dce98-004dcec1;004dcec5-004dcf08
 */

int __cdecl
FUN_004dce71(undefined4 param_1,int param_2,LPCSTR param_3,int param_4,DWORD param_5,DWORD param_6)

{
  HFONT pHVar1;
  
  if ((-1 < param_2) && (param_2 < 0x11)) {
    if ((&DAT_0060a808)[param_2 * 4] != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____Font_index_already_in_u_0060a9ac);
    }
    pHVar1 = CreateFontA(param_4,0,0,0,400,param_5,param_6,0,0,0,0,0,2,param_3);
    (&DAT_0060a808)[param_2 * 4] = pHVar1;
    return (-(uint)(pHVar1 != (HFONT)0x0) & 0xffffd8f0) + 10000;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d____Font_index_out_of_bound_0060a9d8);
}


