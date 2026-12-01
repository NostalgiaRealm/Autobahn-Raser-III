
/* ==== FUN_004ff630 @ 004ff630 ==== 
 * signature: undefined __stdcall FUN_004ff630(undefined4 param_1, undefined4 param_2, int param_3)
 * body: 004ff630-004ff65b
 */

void FUN_004ff630(undefined4 param_1,undefined4 param_2,int param_3)

{
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_005c1e78;
  pvStack_c = ExceptionList;
                    /* WARNING: Could not recover jumptable at 0x004ff655. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ExceptionList = &pvStack_c;
  (*(code *)(&PTR_FUN_004ff734)[param_3 + -1])();
  return;
}


