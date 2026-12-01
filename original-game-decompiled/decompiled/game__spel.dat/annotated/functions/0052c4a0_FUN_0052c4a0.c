
/* ==== FUN_0052c4a0 @ 0052c4a0 ==== 
 * signature: undefined4 * __thiscall FUN_0052c4a0(void * this, int * param_1)
 * body: 0052c4a0-0052c558
 */

undefined4 * __thiscall FUN_0052c4a0(void *this,int *param_1)

{
  void *pvVar1;
  undefined4 *puVar2;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005c5c46;
  local_c = ExceptionList;
  if (((param_1[8] == 0) && (param_1[6] == 0)) && (param_1[7] == 0)) {
    ExceptionList = &local_c;
    pvVar1 = operator_new(0xa0);
    local_4 = 1;
    if (pvVar1 != (void *)0x0) {
      puVar2 = FUN_00533c60(pvVar1,this,param_1);
      ExceptionList = local_c;
      return puVar2;
    }
  }
  else {
    ExceptionList = &local_c;
    pvVar1 = operator_new(0xb0);
    local_4 = 0;
    if (pvVar1 != (void *)0x0) {
      puVar2 = FUN_00533d50(pvVar1,this,param_1);
      ExceptionList = local_c;
      return puVar2;
    }
  }
  ExceptionList = local_c;
  return (undefined4 *)0x0;
}


