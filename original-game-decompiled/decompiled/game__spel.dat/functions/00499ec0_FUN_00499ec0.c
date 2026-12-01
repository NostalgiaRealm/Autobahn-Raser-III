
/* ==== FUN_00499ec0 @ 00499ec0 ==== 
 * signature: undefined4 * __cdecl FUN_00499ec0(void)
 * body: 00499ec0-00499f25;00499f2e-00499f3c
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00499f26-00499f2d
 */

undefined4 * __cdecl FUN_00499ec0(void)

{
  undefined4 *puVar1;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005bf7d5;
  pvStack_c = ExceptionList;
  if (DAT_0076d5a0 == (undefined4 *)0x0) {
    ExceptionList = &pvStack_c;
    puVar1 = operator_new(0x28);
    local_4 = 0;
    if (puVar1 == (undefined4 *)0x0) {
      DAT_0076d5a0 = (undefined4 *)0x0;
    }
    else {
      DAT_0076d5a0 = FUN_00499d60(puVar1);
    }
    local_4 = 0xffffffff;
    if (DAT_0076d5a0 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s___s___d_Could_not_get_instance_o_006032c8);
    }
  }
  ExceptionList = pvStack_c;
  return DAT_0076d5a0;
}


