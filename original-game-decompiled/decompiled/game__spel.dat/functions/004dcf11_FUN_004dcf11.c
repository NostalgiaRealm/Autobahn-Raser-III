
/* ==== FUN_004dcf11 @ 004dcf11 ==== 
 * signature: undefined4 __cdecl FUN_004dcf11(undefined4 param_1, int param_2)
 * body: 004dcf11-004dcf71
 */

undefined4 __cdecl FUN_004dcf11(undefined4 param_1,int param_2)

{
  if ((-1 < param_2) && (param_2 < 0x11)) {
    if ((&DAT_0060a808)[param_2 * 4] == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____Font_is_not_loaded___d__0060aa08);
    }
    DAT_0060a800 = param_2;
    DAT_0079b6a8 = 1;
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d____Font_index_out_of_bound_0060a9d8);
}


