
/* ==== FUN_0042aff0 @ 0042aff0 ==== 
 * signature: int __cdecl FUN_0042aff0(void)
 * body: 0042aff0-0042b05b;0042b064-0042b072
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0042b05c-0042b063
 */

int __cdecl FUN_0042aff0(void)

{
  void *pvVar1;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005bb590;
  pvStack_c = ExceptionList;
  if (DAT_0071dcf4 == 0) {
    ExceptionList = &pvStack_c;
    pvVar1 = operator_new(0xe10);
    local_4 = 0;
    if (pvVar1 == (void *)0x0) {
      DAT_0071dcf4 = 0;
    }
    else {
      DAT_0071dcf4 = FUN_0042afc0(pvVar1);
    }
    local_4 = 0xffffffff;
    if (DAT_0071dcf4 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s___s___d_Could_not_create_a_conne_005ec9f4);
    }
  }
  ExceptionList = pvStack_c;
  return DAT_0071dcf4;
}


