
/* ==== FUN_004e7440 @ 004e7440 ==== 
 * signature: int __cdecl FUN_004e7440(undefined4 param_1, undefined4 param_2, int param_3)
 * body: 004e7440-004e74ba
 */

int __cdecl FUN_004e7440(undefined4 param_1,undefined4 param_2,int param_3)

{
  if ((param_3 < 0) || (DAT_0060c73c <= param_3)) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____illegal_mem_image_array_0060c7a4);
  }
  if (DAT_0079bb00 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____get_xsize_of_mem_image_w_0060c76c);
  }
  if (*(int *)(param_3 * 0x20 + 8 + DAT_0079baf4) < 1) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____suspect_illegal_image_x_0060c740);
  }
  return param_3 * 0x20 + 8 + DAT_0079baf4;
}


