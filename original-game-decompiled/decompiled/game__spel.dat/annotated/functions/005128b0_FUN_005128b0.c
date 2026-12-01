
/* ==== FUN_005128b0 @ 005128b0 ==== 
 * signature: undefined __thiscall FUN_005128b0(void * this, int * param_1)
 * body: 005128b0-00512902
 */

void __thiscall FUN_005128b0(void *this,int *param_1)

{
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_005c3a43;
  pvStack_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &pvStack_c;
  FUN_00502680(param_1,(int *)((int)this + 8));
                    /* WARNING: Could not recover jumptable at 0x005128fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&PTR_LAB_005129b4)[*(int *)((int)this + 8)])();
  return;
}


