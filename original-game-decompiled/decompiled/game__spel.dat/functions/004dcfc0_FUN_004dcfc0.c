
/* ==== FUN_004dcfc0 @ 004dcfc0 ==== 
 * signature: undefined __cdecl FUN_004dcfc0(int param_1, int param_2)
 * body: 004dcfc0-004dd009
 */

void __cdecl FUN_004dcfc0(int param_1,int param_2)

{
  if ((param_1 < 0) || (0x10 < param_1)) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____Font_index_out_of_bound_0060a9d8);
  }
  if (param_2 == 1) {
    *(undefined4 *)(&DAT_0060a80c + param_1 * 0x10) = 1;
    return;
  }
  if (param_2 != 2) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____illegal_bkmode_for_font_0060aa2c);
  }
  *(undefined4 *)(&DAT_0060a80c + param_1 * 0x10) = 2;
  return;
}


