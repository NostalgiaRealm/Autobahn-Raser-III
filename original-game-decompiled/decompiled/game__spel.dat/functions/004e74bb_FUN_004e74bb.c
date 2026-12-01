
/* ==== FUN_004e74bb @ 004e74bb ==== 
 * signature: int __cdecl FUN_004e74bb(undefined4 param_1, undefined4 param_2, int param_3)
 * body: 004e74bb-004e753e
 */

int __cdecl FUN_004e74bb(undefined4 param_1,undefined4 param_2,int param_3)

{
  if ((param_3 < 0) || (DAT_0060c73c <= param_3)) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____illegal_mem_image_array_0060c848);
  }
  if (DAT_0079bb00 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____get_ysize_of_mem_image_w_0060c810);
  }
  if (*(int *)(param_3 * 0x20 + 0xc + DAT_0079baf4) < 1) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____suspect_illegal_image_y_0060c7e4);
  }
  return param_3 * 0x20 + 0xc + DAT_0079baf4;
}


