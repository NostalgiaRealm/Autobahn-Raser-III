
/* ==== FUN_00507260 @ 00507260 ==== 
 * signature: undefined4 * __thiscall FUN_00507260(void * this, undefined4 * param_1, undefined1 param_2)
 * body: 00507260-005072fe
 */

undefined4 * __thiscall FUN_00507260(void *this,undefined4 *param_1,undefined1 param_2)

{
  void *pvVar1;
  int iVar2;
  undefined1 local_34 [16];
  undefined **local_24 [6];
  void *pvStack_c;
  code *pcStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005c28f7;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  pvVar1 = FUN_005070e0(this,local_34,param_2);
  local_4 = 1;
  iVar2 = (**(code **)((int)this + 0x40))(local_24,pvVar1);
  local_4._0_1_ = 2;
  FUN_004f12c0(param_1,iVar2);
  *param_1 = &PTR_FUN_005caa08;
  local_4._0_1_ = 1;
  local_24[0] = &PTR_FUN_005caa08;
  FUN_004f19f0(local_24);
  local_4 = (uint)local_4._1_3_ << 8;
  FUN_004f6d20((int)local_34);
  ExceptionList = pvStack_c;
  return param_1;
}


