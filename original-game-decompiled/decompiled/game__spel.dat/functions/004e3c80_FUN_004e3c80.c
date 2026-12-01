
/* ==== FUN_004e3c80 @ 004e3c80 ==== 
 * signature: undefined4 __cdecl FUN_004e3c80(int param_1, undefined4 param_2)
 * body: 004e3c80-004e3c9c;004e3ca0-004e3cc7;004e3ccb-004e3d34;004e3d38-004e3d3b
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004e3c9d-004e3c9f 004e3cc8-004e3cca 004e3d35-004e3d37
 */

undefined4 __cdecl FUN_004e3c80(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (DAT_0079b7c4 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____current_ascii_set_not_d_0060c378);
  }
  if ((param_1 < 0) || (*(int *)(DAT_0079b7c8 + 100) <= param_1)) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____index_out_of_mem_image_a_0060c344);
  }
  puVar1 = (undefined4 *)(*(int *)(DAT_0079b7c8 + 0x68) + param_1 * 0xc);
  iVar2 = puVar1[2];
  if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____unlocking_ascii_char_th_0060c3a4);
  }
  if (iVar2 != 1) {
    if (iVar2 == 2) {
      FUN_004da460(*(int **)(puVar1[1] * 0x20 + 4 + DAT_0079baf4),param_2);
      return 0;
    }
    return 0;
  }
  FUN_004da460(*(int **)*puVar1,param_2);
  return 0;
}


