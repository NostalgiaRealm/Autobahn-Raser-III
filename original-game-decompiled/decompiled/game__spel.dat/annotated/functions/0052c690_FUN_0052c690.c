
/* ==== FUN_0052c690 @ 0052c690 ==== 
 * signature: undefined4 * __thiscall FUN_0052c690(void * this, int * param_1)
 * body: 0052c690-0052c737
 */

undefined4 * __thiscall FUN_0052c690(void *this,int *param_1)

{
  void *pvVar1;
  undefined4 *puVar2;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005c5ca6;
  local_c = ExceptionList;
  if (param_1[4] == 0) {
    ExceptionList = &local_c;
    pvVar1 = operator_new(0x78);
    local_4 = 1;
    if (pvVar1 != (void *)0x0) {
      puVar2 = FUN_00533790(pvVar1,this,param_1);
      ExceptionList = local_c;
      return puVar2;
    }
  }
  else {
    ExceptionList = &local_c;
    pvVar1 = operator_new(0x80);
    local_4 = 0;
    if (pvVar1 != (void *)0x0) {
      puVar2 = FUN_00533800(pvVar1,this,param_1);
      ExceptionList = local_c;
      return puVar2;
    }
  }
  ExceptionList = local_c;
  return (undefined4 *)0x0;
}


