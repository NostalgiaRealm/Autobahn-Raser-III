
/* ==== FUN_0050bdf0 @ 0050bdf0 ==== 
 * signature: undefined __stdcall FUN_0050bdf0(int * param_1)
 * body: 0050bdf0-0050be19
 */

void FUN_0050bdf0(int *param_1)

{
  uint uVar1;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_005c319d;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  uVar1 = FUN_004f9230(param_1);
                    /* WARNING: Could not recover jumptable at 0x0050be13. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&PTR_FUN_0050c054)[uVar1])();
  return;
}


