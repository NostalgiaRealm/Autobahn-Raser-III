
/* ==== FUN_0043ad70 @ 0043ad70 ==== 
 * signature: bool __stdcall FUN_0043ad70(void)
 * body: 0043ad70-0043adbf;0043adc6-0043adda
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0043adc0-0043adc5
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_0043ad70(void)

{
  DWORD DVar1;
  
  if (DAT_00756650 != 8) {
    return true;
  }
  if (2 < DAT_0071e370) {
    DAT_005efdd8 = 2;
    FUN_0044d280(6);
    return true;
  }
  if (DAT_0071e35c != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s___d__Illegal_mode_for_cop_seq_005efccc);
  }
  DVar1 = GetTickCount();
  return (bool)('\x01' - (DVar1 - _DAT_0071e36c < 4000));
}


