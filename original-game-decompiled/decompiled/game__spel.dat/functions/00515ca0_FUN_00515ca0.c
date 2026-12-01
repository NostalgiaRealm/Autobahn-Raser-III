
/* ==== FUN_00515ca0 @ 00515ca0 ==== 
 * signature: undefined4 __thiscall FUN_00515ca0(void * this, undefined4 param_1)
 * body: 00515ca0-00515d36
 */

undefined4 __thiscall FUN_00515ca0(void *this,undefined4 param_1)

{
  void *pvVar1;
  void *pvVar2;
  undefined **local_48 [6];
  undefined **local_30 [6];
  undefined4 local_18;
  undefined1 *local_14;
  void *local_10;
  code *pcStack_c;
  int local_8;
  
  pcStack_c = FUN_005c3ef0;
  local_10 = ExceptionList;
  local_14 = &stack0xffffffac;
  local_18 = 0;
  local_8 = 0;
  ExceptionList = &local_10;
  pvVar1 = (void *)(**(code **)(**(int **)((int)this + 0x10) + 0x18))(local_48);
  local_8._0_1_ = 1;
  pvVar2 = (void *)(**(code **)(**(int **)((int)this + 0xc) + 0x18))(local_30);
  local_8._0_1_ = 2;
  FUN_0050ebc0(param_1,*(int *)((int)this + 8),pvVar2,pvVar1);
  local_8._0_1_ = 1;
  local_30[0] = &PTR_FUN_005caa08;
  FUN_004f19f0(local_30);
  local_8 = (uint)local_8._1_3_ << 8;
  local_48[0] = &PTR_FUN_005caa08;
  FUN_004f19f0(local_48);
  ExceptionList = local_10;
  return param_1;
}


