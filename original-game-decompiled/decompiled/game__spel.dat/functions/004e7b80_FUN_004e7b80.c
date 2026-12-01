
/* ==== FUN_004e7b80 @ 004e7b80 ==== 
 * signature: undefined4 __cdecl FUN_004e7b80(int param_1)
 * body: 004e7b80-004e7ba6;004e7baa-004e7bda;004e7be3-004e7c32
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004e7ba7-004e7ba9 004e7bdb-004e7be2
 */

undefined4 __cdecl FUN_004e7b80(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  if ((param_1 < 0) || (DAT_0060c73c <= param_1)) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____index_out_of_mem_image_a_0060c344);
  }
  iVar3 = param_1 * 0x20;
  iVar1 = *(int *)(iVar3 + 0x18 + DAT_0079baf4);
  if (iVar1 == 2) {
    if (*(int *)(iVar3 + 0x1c + DAT_0079baf4) != 0) {
      *(undefined4 *)(iVar3 + 0x1c + DAT_0079baf4) = 0;
      piVar2 = *(int **)(iVar3 + 4 + DAT_0079baf4);
      (**(code **)(*piVar2 + 8))(piVar2);
    }
  }
  else {
    if (iVar1 != 4) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____illegal_alloc_type__d_f_0060ca40);
    }
    if (*(int *)(iVar3 + 0x1c + DAT_0079baf4) != 0) {
      *(undefined4 *)(iVar3 + 0x1c + DAT_0079baf4) = 0;
      FUN_005a95cc(*(LPVOID *)(iVar3 + DAT_0079baf4));
      return 0;
    }
  }
  return 0;
}


