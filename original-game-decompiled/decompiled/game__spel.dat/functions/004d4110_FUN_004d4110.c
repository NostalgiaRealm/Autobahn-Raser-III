
/* ==== FUN_004d4110 @ 004d4110 ==== 
 * signature: uint __fastcall FUN_004d4110(int param_1)
 * body: 004d4110-004d412f;004d4133-004d4164
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004d4130-004d4132
 */

uint __fastcall FUN_004d4110(int param_1)

{
  bool bVar1;
  undefined3 extraout_var;
  
  if (*(int *)(param_1 + 0x198) != 1) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____error_description_is_no_00608a14);
  }
  bVar1 = FUN_004d3c50(param_1);
  if (CONCAT31(extraout_var,bVar1) == 0) {
    if ((*(byte *)(param_1 + 0xd0) & 8) != 0) {
      return *(uint *)(param_1 + 0xec) & 4;
    }
  }
  else if ((*(byte *)(param_1 + 4) & 8) != 0) {
    return *(uint *)(param_1 + 0x20) & 4;
  }
  return 0xffffffff;
}


