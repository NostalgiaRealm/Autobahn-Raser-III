
/* ==== FUN_004d3dd0 @ 004d3dd0 ==== 
 * signature: uint __fastcall FUN_004d3dd0(int param_1)
 * body: 004d3dd0-004d3dec;004d3df0-004d3e25
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004d3ded-004d3def
 */

uint __fastcall FUN_004d3dd0(int param_1)

{
  bool bVar1;
  undefined3 extraout_var;
  
  if (*(int *)(param_1 + 0x198) != 1) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____error_description_is_no_00608a14);
  }
  bVar1 = FUN_004d3c50(param_1);
  if (CONCAT31(extraout_var,bVar1) == 0) {
    if ((*(byte *)(param_1 + 0xd0) & 2) != 0) {
      return *(uint *)(param_1 + 0xd8) & 0x200;
    }
  }
  else if ((*(byte *)(param_1 + 4) & 2) != 0) {
    return *(uint *)(param_1 + 0xc) & 0x200;
  }
  return 0xffffffff;
}


