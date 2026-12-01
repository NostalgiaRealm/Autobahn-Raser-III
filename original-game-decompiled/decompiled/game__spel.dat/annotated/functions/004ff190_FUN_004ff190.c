
/* ==== FUN_004ff190 @ 004ff190 ==== 
 * signature: undefined __stdcall FUN_004ff190(int param_1)
 * body: 004ff190-004ff1ba
 */

void FUN_004ff190(int param_1)

{
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_005c1e40;
  pvStack_c = ExceptionList;
                    /* WARNING: Could not recover jumptable at 0x004ff1b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ExceptionList = &pvStack_c;
  (*(code *)(&PTR_FUN_004ff450)[*(int *)(param_1 + 8) + -1])();
  return;
}


