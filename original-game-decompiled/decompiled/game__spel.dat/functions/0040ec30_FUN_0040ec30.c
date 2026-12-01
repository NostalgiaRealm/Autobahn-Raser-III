
/* ==== FUN_0040ec30 @ 0040ec30 ==== 
 * signature: undefined1 * __cdecl FUN_0040ec30(void)
 * body: 0040ec30-0040ec95;0040ec9e-0040ecac
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0040ec96-0040ec9d
 */

undefined1 * __cdecl FUN_0040ec30(void)

{
  undefined1 *puVar1;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005bac51;
  pvStack_c = ExceptionList;
  if (DAT_0062c8bc == (undefined1 *)0x0) {
    ExceptionList = &pvStack_c;
    puVar1 = operator_new(0x2c);
    local_4 = 0;
    if (puVar1 == (undefined1 *)0x0) {
      DAT_0062c8bc = (undefined1 *)0x0;
    }
    else {
      DAT_0062c8bc = FUN_0040ea00(puVar1);
    }
    local_4 = 0xffffffff;
    if (DAT_0062c8bc == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____Cannot_create_AI_manage_005e8250);
    }
  }
  ExceptionList = pvStack_c;
  return DAT_0062c8bc;
}


