
/* ==== FUN_004e7c40 @ 004e7c40 ==== 
 * signature: undefined4 __cdecl FUN_004e7c40(int param_1)
 * body: 004e7c40-004e7c91
 */

undefined4 __cdecl FUN_004e7c40(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if ((-1 < param_1) && (param_1 < DAT_0060c73c)) {
    iVar2 = param_1 * 0x20;
    if (*(int *)(iVar2 + 0x18 + DAT_0079baf4) == 2) {
      uVar1 = FUN_004d9ff0(*(int **)(iVar2 + 4 + DAT_0079baf4));
      *(undefined4 *)(iVar2 + DAT_0079baf4) = uVar1;
    }
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d____index_out_of_mem_image_a_0060c344);
}


