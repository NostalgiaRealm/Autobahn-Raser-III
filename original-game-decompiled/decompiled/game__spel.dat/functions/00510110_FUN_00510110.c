
/* ==== FUN_00510110 @ 00510110 ==== 
 * signature: undefined __fastcall FUN_00510110(int param_1)
 * body: 00510110-00510136
 */

void __fastcall FUN_00510110(int param_1)

{
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_005c3712;
  pvStack_c = ExceptionList;
                    /* WARNING: Could not recover jumptable at 0x00510130. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ExceptionList = &pvStack_c;
  (*(code *)(&PTR_FUN_005102d8)[*(int *)(param_1 + 4) + -0xc])();
  return;
}


