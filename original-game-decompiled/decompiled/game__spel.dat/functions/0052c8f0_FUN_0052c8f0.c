
/* ==== FUN_0052c8f0 @ 0052c8f0 ==== 
 * signature: void * __thiscall FUN_0052c8f0(void * this, undefined4 * param_1)
 * body: 0052c8f0-0052c955
 */

void * __thiscall FUN_0052c8f0(void *this,undefined4 *param_1)

{
  void *pvVar1;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005c5d1b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  pvVar1 = operator_new(0x58);
  local_4 = 0;
  if (pvVar1 != (void *)0x0) {
    pvVar1 = FUN_005333f0(pvVar1,this,param_1);
    ExceptionList = local_c;
    return pvVar1;
  }
  ExceptionList = local_c;
  return (void *)0x0;
}


