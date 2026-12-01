
/* ==== FUN_004d3e80 @ 004d3e80 ==== 
 * signature: uint __fastcall FUN_004d3e80(int param_1)
 * body: 004d3e80-004d3ea4;004d3ea8-004d3ee2
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004d3ea5-004d3ea7
 */

uint __fastcall FUN_004d3e80(int param_1)

{
  bool bVar1;
  undefined3 extraout_var;
  
  if (*(int *)(param_1 + 0x198) != 1) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____error_description_is_no_00608a14);
  }
  bVar1 = FUN_004d3c50(param_1);
  if (CONCAT31(extraout_var,bVar1) == 0) {
    if ((*(byte *)(param_1 + 0xd0) & 1) != 0) {
      return (uint)(*(int *)(param_1 + 0xd4) == 1);
    }
  }
  else if ((*(byte *)(param_1 + 4) & 1) != 0) {
    return (uint)(*(int *)(param_1 + 8) == 1);
  }
  return 0xffffffff;
}


