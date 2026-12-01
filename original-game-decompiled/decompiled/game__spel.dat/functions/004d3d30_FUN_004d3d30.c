
/* ==== FUN_004d3d30 @ 004d3d30 ==== 
 * signature: undefined4 __fastcall FUN_004d3d30(int param_1)
 * body: 004d3d30-004d3d4c;004d3d50-004d3d6a
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004d3d4d-004d3d4f
 */

undefined4 __fastcall FUN_004d3d30(int param_1)

{
  bool bVar1;
  undefined3 extraout_var;
  
  if (*(int *)(param_1 + 0x198) != 1) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____error_description_is_no_00608a14);
  }
  bVar1 = FUN_004d3c50(param_1);
  if (CONCAT31(extraout_var,bVar1) != 0) {
    return *(undefined4 *)(param_1 + 0xb8);
  }
  return *(undefined4 *)(param_1 + 0x184);
}


