
/* ==== FUN_004e7752 @ 004e7752 ==== 
 * signature: int __cdecl FUN_004e7752(int param_1)
 * body: 004e7752-004e77bd
 */

int __cdecl FUN_004e7752(int param_1)

{
  int iVar1;
  
  if ((param_1 < 0) || (DAT_0079bae4 <= param_1)) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____illegal_sprite_index__d_0060c998);
  }
  iVar1 = *(int *)(DAT_0079bae0 + 0x10 + param_1 * 0x18);
  if ((-1 < iVar1) && (iVar1 < DAT_0060c73c)) {
    return iVar1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d____illegal_mem_image_index_0060c970);
}


