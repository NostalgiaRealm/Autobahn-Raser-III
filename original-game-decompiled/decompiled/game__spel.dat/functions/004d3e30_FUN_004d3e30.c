
/* ==== FUN_004d3e30 @ 004d3e30 ==== 
 * signature: undefined4 __fastcall FUN_004d3e30(int param_1)
 * body: 004d3e30-004d3e4c;004d3e50-004d3e7b
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004d3e4d-004d3e4f
 */

undefined4 __fastcall FUN_004d3e30(int param_1)

{
  bool bVar1;
  undefined3 extraout_var;
  
  if (*(int *)(param_1 + 0x198) != 1) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____error_description_is_no_00608a14);
  }
  bVar1 = FUN_004d3c50(param_1);
  if (CONCAT31(extraout_var,bVar1) == 0) {
    if ((*(byte *)(param_1 + 0xd0) & 0x10) != 0) {
      return *(undefined4 *)(param_1 + 0xe4);
    }
  }
  else if ((*(byte *)(param_1 + 4) & 0x10) != 0) {
    return *(undefined4 *)(param_1 + 0x18);
  }
  return 0xffffffff;
}


