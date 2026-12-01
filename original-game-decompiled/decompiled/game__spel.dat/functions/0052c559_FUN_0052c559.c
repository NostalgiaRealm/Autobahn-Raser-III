
/* ==== FUN_0052c559 @ 0052c559 ==== 
 * signature: int * __thiscall FUN_0052c559(void * this, int * param_1)
 * body: 0052c559-0052c55f
 */

int * __thiscall FUN_0052c559(void *this,int *param_1)

{
  void *pvVar1;
  int *piVar2;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_005c5c66;
  pvStack_c = ExceptionList;
  if ((param_1[4] == 0) && (param_1[6] == 0)) {
    ExceptionList = &pvStack_c;
    pvVar1 = operator_new(0x98);
    uStack_4 = 1;
    if (pvVar1 != (void *)0x0) {
      piVar2 = FUN_00534210(pvVar1,this,param_1);
      ExceptionList = pvStack_c;
      return piVar2;
    }
  }
  else {
    ExceptionList = &pvStack_c;
    pvVar1 = operator_new(0xa8);
    uStack_4 = 0;
    if (pvVar1 != (void *)0x0) {
      piVar2 = FUN_00534320(pvVar1,this,param_1);
      ExceptionList = pvStack_c;
      return piVar2;
    }
  }
  ExceptionList = pvStack_c;
  return (int *)0x0;
}


