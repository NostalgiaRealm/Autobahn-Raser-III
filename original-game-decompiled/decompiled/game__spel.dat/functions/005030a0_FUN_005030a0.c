
/* ==== FUN_005030a0 @ 005030a0 ==== 
 * signature: undefined __stdcall FUN_005030a0(int * param_1)
 * body: 005030a0-005030cc
 */

void FUN_005030a0(int *param_1)

{
  int iVar1;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_005c2483;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  iVar1 = FUN_004f8950(param_1);
                    /* WARNING: Could not recover jumptable at 0x005030c6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&PTR_FUN_00503340)[iVar1 + -0x32])();
  return;
}


