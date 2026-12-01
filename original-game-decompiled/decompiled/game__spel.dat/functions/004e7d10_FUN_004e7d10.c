
/* ==== FUN_004e7d10 @ 004e7d10 ==== 
 * signature: undefined4 __cdecl FUN_004e7d10(int param_1)
 * body: 004e7d10-004e7d35;004e7d39-004e7d5b
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004e7d36-004e7d38
 */

undefined4 __cdecl FUN_004e7d10(int param_1)

{
  undefined4 *puVar1;
  
  if ((-1 < param_1) && (param_1 < DAT_0060c73c)) {
    puVar1 = (undefined4 *)(DAT_0079baf4 + param_1 * 0x20);
    if (puVar1[6] == 2) {
      FUN_004da460((int *)puVar1[1],*puVar1);
    }
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d____index_out_of_mem_image_a_0060c344);
}


