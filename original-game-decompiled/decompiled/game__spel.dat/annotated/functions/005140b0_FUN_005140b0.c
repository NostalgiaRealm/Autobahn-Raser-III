
/* ==== FUN_005140b0 @ 005140b0 ==== 
 * signature: undefined __stdcall FUN_005140b0(undefined4 param_1, int param_2)
 * body: 005140b0-005140e3
 */

void FUN_005140b0(undefined4 param_1,int param_2)

{
  void *pvStack_14;
  code *pcStack_10;
  undefined4 uStack_c;
  
  uStack_c = 0xffffffff;
  pcStack_10 = FUN_005c3bfe;
  pvStack_14 = ExceptionList;
                    /* WARNING: Could not recover jumptable at 0x005140dd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ExceptionList = &pvStack_14;
  (*(code *)(&PTR_FUN_005147c0)[param_2])();
  return;
}


