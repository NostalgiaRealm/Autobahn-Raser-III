
/* ==== FUN_0052c740 @ 0052c740 ==== 
 * signature: undefined4 * __thiscall FUN_0052c740(void * this, int * param_1)
 * body: 0052c740-0052c801
 */

undefined4 * __thiscall FUN_0052c740(void *this,int *param_1)

{
  void *pvVar1;
  undefined4 *puVar2;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005c5cc6;
  local_c = ExceptionList;
  if ((((param_1[10] == 0) && (param_1[0xb] == 0)) && (param_1[0xc] == 0)) && (param_1[0xd] == 0)) {
    ExceptionList = &local_c;
    pvVar1 = operator_new(0x98);
    local_4 = 1;
    if (pvVar1 != (void *)0x0) {
      puVar2 = FUN_0054be00(pvVar1,this,param_1);
      ExceptionList = local_c;
      return puVar2;
    }
  }
  else {
    ExceptionList = &local_c;
    pvVar1 = operator_new(0xac);
    local_4 = 0;
    if (pvVar1 != (void *)0x0) {
      puVar2 = FUN_0054c0b0(pvVar1,this,param_1);
      ExceptionList = local_c;
      return puVar2;
    }
  }
  ExceptionList = local_c;
  return (undefined4 *)0x0;
}


