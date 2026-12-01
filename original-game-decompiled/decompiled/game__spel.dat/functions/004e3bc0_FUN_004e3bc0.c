
/* ==== FUN_004e3bc0 @ 004e3bc0 ==== 
 * signature: undefined4 __cdecl FUN_004e3bc0(int param_1, undefined4 param_2)
 * body: 004e3bc0-004e3bdc;004e3be0-004e3c07;004e3c0b-004e3c70;004e3c74-004e3c79
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004e3bdd-004e3bdf 004e3c08-004e3c0a 004e3c71-004e3c73
 */

undefined4 __cdecl FUN_004e3bc0(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  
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
    FUN_004d95e0((byte *)s__s__d____locking_ascii_char_that_0060c30c);
  }
  if (iVar2 != 1) {
    if (iVar2 == 2) {
      uVar3 = FUN_004da2a0(*(int **)(puVar1[1] * 0x20 + 4 + DAT_0079baf4));
      return uVar3;
    }
    return param_2;
  }
  uVar3 = FUN_004da2a0(*(int **)*puVar1);
  return uVar3;
}


