
/* ==== FUN_004d3ef0 @ 004d3ef0 ==== 
 * signature: uint __fastcall FUN_004d3ef0(int param_1)
 * body: 004d3ef0-004d3f0f;004d3f13-004d3f4e
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004d3f10-004d3f12
 */

uint __fastcall FUN_004d3ef0(int param_1)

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
      return (uint)(*(int *)(param_1 + 0xd4) == 2);
    }
  }
  else if ((*(byte *)(param_1 + 4) & 1) != 0) {
    return (uint)(*(int *)(param_1 + 8) == 2);
  }
  return 0xffffffff;
}


