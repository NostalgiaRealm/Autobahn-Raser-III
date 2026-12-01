
/* ==== FUN_004e7ca0 @ 004e7ca0 ==== 
 * signature: undefined4 __cdecl FUN_004e7ca0(int param_1, undefined4 * param_2)
 * body: 004e7ca0-004e7cc5;004e7cc9-004e7d04
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004e7cc6-004e7cc8
 */

undefined4 __cdecl FUN_004e7ca0(int param_1,undefined4 *param_2)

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


