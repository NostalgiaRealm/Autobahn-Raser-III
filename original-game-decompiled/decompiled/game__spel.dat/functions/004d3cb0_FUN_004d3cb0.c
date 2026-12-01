
/* ==== FUN_004d3cb0 @ 004d3cb0 ==== 
 * signature: undefined4 __fastcall FUN_004d3cb0(int param_1)
 * body: 004d3cb0-004d3ccc;004d3cd0-004d3cea
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004d3ccd-004d3ccf
 */

undefined4 __fastcall FUN_004d3cb0(int param_1)

{
  bool bVar1;
  undefined3 extraout_var;
  
  if (*(int *)(param_1 + 0x198) != 1) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____error_description_is_no_00608a14);
  }
  bVar1 = FUN_004d3c50(param_1);
  if (CONCAT31(extraout_var,bVar1) != 0) {
    return *(undefined4 *)(param_1 + 0xb4);
  }
  return *(undefined4 *)(param_1 + 0x180);
}


