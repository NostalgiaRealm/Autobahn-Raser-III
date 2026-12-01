
/* ==== FUN_00514f60 @ 00514f60 ==== 
 * signature: undefined4 __thiscall FUN_00514f60(void * this, undefined4 param_1)
 * body: 00514f60-00514fd2
 */

undefined4 __thiscall FUN_00514f60(void *this,undefined4 param_1)

{
  undefined **local_30 [6];
  undefined4 local_18;
  undefined1 *local_14;
  void *local_10;
  code *pcStack_c;
  int local_8;
  
  pcStack_c = FUN_005c3d18;
  local_10 = ExceptionList;
  local_14 = &stack0xffffffc4;
  local_18 = 0;
  local_8 = 0;
  ExceptionList = &local_10;
  (**(code **)(**(int **)((int)this + 0xc) + 0x18))(local_30);
  local_8._0_1_ = 1;
  FUN_005140b0(param_1,*(int *)((int)this + 8));
  local_8 = (uint)local_8._1_3_ << 8;
  local_30[0] = &PTR_FUN_005caa08;
  FUN_004f19f0(local_30);
  ExceptionList = local_10;
  return param_1;
}


