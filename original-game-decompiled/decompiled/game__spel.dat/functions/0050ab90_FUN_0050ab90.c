
/* ==== FUN_0050ab90 @ 0050ab90 ==== 
 * signature: undefined4 * __thiscall FUN_0050ab90(void * this, undefined4 * param_1, int param_2)
 * body: 0050ab90-0050ac16
 */

undefined4 * __thiscall FUN_0050ab90(void *this,undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined **local_24 [6];
  void *pvStack_c;
  code *pcStack_8;
  uint uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_005c2f2f;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  uVar1 = FUN_004feec0(*(int *)(param_2 + 8));
  iVar2 = (**(code **)((int)this + 0x2c))(local_24,uVar1);
  uStack_4 = 1;
  FUN_004f12c0(param_1,iVar2);
  *param_1 = &PTR_FUN_005caa08;
  uStack_4 = uStack_4 & 0xffffff00;
  local_24[0] = &PTR_FUN_005caa08;
  FUN_004f19f0(local_24);
  ExceptionList = pvStack_c;
  return param_1;
}


