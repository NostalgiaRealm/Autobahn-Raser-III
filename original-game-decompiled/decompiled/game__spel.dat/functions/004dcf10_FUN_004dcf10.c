
/* ==== FUN_004dcf10 @ 004dcf10 ==== 
 * signature: undefined4 __stdcall FUN_004dcf10(int param_1)
 * body: 004dcf10-004dcf10
 */

undefined4 FUN_004dcf10(int param_1)

{
  if ((-1 < param_1) && (param_1 < 0x11)) {
    if ((&DAT_0060a808)[param_1 * 4] == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____Font_is_not_loaded___d__0060aa08);
    }
    DAT_0060a800 = param_1;
    DAT_0079b6a8 = 1;
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d____Font_index_out_of_bound_0060a9d8);
}


