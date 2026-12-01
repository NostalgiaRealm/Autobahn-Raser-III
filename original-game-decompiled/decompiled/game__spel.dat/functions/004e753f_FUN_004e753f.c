
/* ==== FUN_004e753f @ 004e753f ==== 
 * signature: int __cdecl FUN_004e753f(undefined4 param_1, undefined4 param_2, int param_3)
 * body: 004e753f-004e7594
 */

int __cdecl FUN_004e753f(undefined4 param_1,undefined4 param_2,int param_3)

{
  if ((-1 < param_3) && (param_3 < DAT_0060c73c)) {
    if (DAT_0079bb00 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____get_mx_of_mem_image_whi_0060c888);
    }
    return param_3 * 0x20 + 0x10 + DAT_0079baf4;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d____illegal_mem_image_array_0060c8c0);
}


