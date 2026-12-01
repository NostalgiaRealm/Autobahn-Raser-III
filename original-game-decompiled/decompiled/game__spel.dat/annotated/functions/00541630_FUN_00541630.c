
/* ==== FUN_00541630 @ 00541630 ==== 
 * signature: void * __cdecl FUN_00541630(int param_1, undefined4 * param_2)
 * body: 00541630-005416b0
 */

void * __cdecl FUN_00541630(int param_1,undefined4 *param_2)

{
  void *pvVar1;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005c651b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  pvVar1 = FUN_005415b0(param_1);
  if (pvVar1 != (void *)0x0) {
    *param_2 = 0;
    ExceptionList = local_c;
    return pvVar1;
  }
  pvVar1 = operator_new(0x78);
  local_4 = 0;
  if (pvVar1 == (void *)0x0) {
    pvVar1 = (void *)0x0;
  }
  else {
    pvVar1 = (void *)FUN_005886d0(pvVar1,param_1);
  }
  *param_2 = 1;
  ExceptionList = local_c;
  return pvVar1;
}


