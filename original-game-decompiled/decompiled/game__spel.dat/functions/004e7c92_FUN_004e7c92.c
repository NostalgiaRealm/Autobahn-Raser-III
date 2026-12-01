
/* ==== FUN_004e7c92 @ 004e7c92 ==== 
 * signature: undefined4 __stdcall FUN_004e7c92(int param_1, undefined4 * param_2)
 * body: 004e7c92-004e7c9f
 */

undefined4 FUN_004e7c92(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if ((-1 < param_1) && (param_1 < DAT_0060c73c)) {
    iVar2 = param_1 * 0x20;
    if (*(int *)(iVar2 + 0x18 + DAT_0079baf4) == 2) {
      uVar1 = FUN_004da2a0(*(int **)(iVar2 + 4 + DAT_0079baf4));
      *(undefined4 *)(iVar2 + DAT_0079baf4) = uVar1;
      return 0;
    }
    *param_2 = *(undefined4 *)(iVar2 + 8 + DAT_0079baf4);
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d____index_out_of_mem_image_a_0060c344);
}


