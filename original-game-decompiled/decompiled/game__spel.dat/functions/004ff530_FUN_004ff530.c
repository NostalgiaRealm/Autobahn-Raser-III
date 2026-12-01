
/* ==== FUN_004ff530 @ 004ff530 ==== 
 * signature: undefined __stdcall FUN_004ff530(undefined4 param_1, int param_2)
 * body: 004ff530-004ff55a
 */

void FUN_004ff530(undefined4 param_1,int param_2)

{
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_005c1e58;
  pvStack_c = ExceptionList;
                    /* WARNING: Could not recover jumptable at 0x004ff554. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ExceptionList = &pvStack_c;
  (*(code *)(&PTR_FUN_004ff618)[param_2 + -1])(0);
  return;
}


