
/* ==== FUN_00513380 @ 00513380 ==== 
 * signature: undefined __fastcall FUN_00513380(int param_1)
 * body: 00513380-005133a2
 */

void __fastcall FUN_00513380(int param_1)

{
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_005c3b3b;
  pvStack_c = ExceptionList;
                    /* WARNING: Could not recover jumptable at 0x0051339c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ExceptionList = &pvStack_c;
  (*(code *)(&PTR_FUN_005135ec)[*(int *)(param_1 + 4)])(param_1);
  return;
}


