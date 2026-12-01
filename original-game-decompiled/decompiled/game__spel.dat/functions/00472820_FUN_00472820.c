
/* ==== FUN_00472820 @ 00472820 ==== 
 * signature: undefined __cdecl FUN_00472820(void)
 * body: 00472820-00472888;0047288c-0047289a
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00472889-0047288b
 */

void __cdecl FUN_00472820(void)

{
  undefined4 *puVar1;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005bc695;
  pvStack_c = ExceptionList;
  if (DAT_0076d404 == (undefined4 *)0x0) {
    ExceptionList = &pvStack_c;
    puVar1 = operator_new(0x8c);
    local_4 = 0;
    if (puVar1 == (undefined4 *)0x0) {
      DAT_0076d404 = (undefined4 *)0x0;
    }
    else {
      DAT_0076d404 = FUN_00472550(puVar1);
    }
    local_4 = 0xffffffff;
    if (DAT_0076d404 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s___d__Could_not_create_console_005fe4f8);
    }
  }
  ExceptionList = pvStack_c;
  return;
}


