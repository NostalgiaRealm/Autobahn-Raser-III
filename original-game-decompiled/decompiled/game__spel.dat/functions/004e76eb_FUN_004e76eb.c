
/* ==== FUN_004e76eb @ 004e76eb ==== 
 * signature: undefined __cdecl FUN_004e76eb(int param_1, int param_2)
 * body: 004e76eb-004e7751
 */

void __cdecl FUN_004e76eb(int param_1,int param_2)

{
  if ((param_1 < 0) || (DAT_0079bae4 <= param_1)) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____illegal_sprite_index__d_0060c998);
  }
  if ((-1 < param_2) && (param_2 < DAT_0060c73c)) {
    *(int *)(DAT_0079bae0 + 0x10 + param_1 * 0x18) = param_2;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d____illegal_mem_image_index_0060c970);
}


