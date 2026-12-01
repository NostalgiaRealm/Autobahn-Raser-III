
/* ==== FUN_005180a0 @ 005180a0 ==== 
 * signature: undefined __fastcall FUN_005180a0(int param_1)
 * body: 005180a0-005180cb
 */

void __fastcall FUN_005180a0(int param_1)

{
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_005c43b8;
  pvStack_c = ExceptionList;
                    /* WARNING: Could not recover jumptable at 0x005180c5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ExceptionList = &pvStack_c;
  (*(code *)(&PTR_FUN_005185fc)[*(int *)(param_1 + 8)])();
  return;
}


