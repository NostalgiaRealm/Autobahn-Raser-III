
/* ==== FUN_00502df0 @ 00502df0 ==== 
 * signature: undefined __stdcall FUN_00502df0(int * param_1)
 * body: 00502df0-00502e1c
 */

void FUN_00502df0(int *param_1)

{
  int iVar1;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_005c2412;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  iVar1 = FUN_004f8950(param_1);
                    /* WARNING: Could not recover jumptable at 0x00502e16. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&PTR_FUN_00502fc8)[iVar1 + -0x3b])();
  return;
}


