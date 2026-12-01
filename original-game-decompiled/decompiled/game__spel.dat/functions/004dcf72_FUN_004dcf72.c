
/* ==== FUN_004dcf72 @ 004dcf72 ==== 
 * signature: undefined __cdecl FUN_004dcf72(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 004dcf72-004dcfbf
 */

void __cdecl FUN_004dcf72(int param_1,undefined4 param_2,undefined4 param_3)

{
  if ((-1 < param_1) && (param_1 < 0x11)) {
    *(undefined4 *)(&DAT_0060a810 + param_1 * 0x10) = param_2;
    *(undefined4 *)(&DAT_0060a814 + param_1 * 0x10) = param_3;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d____Font_index_out_of_bound_0060a9d8);
}


