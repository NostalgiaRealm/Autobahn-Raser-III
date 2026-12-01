
/* ==== FUN_00517e20 @ 00517e20 ==== 
 * signature: undefined4 * __thiscall FUN_00517e20(void * this, int param_1)
 * body: 00517e20-00517ea3
 */

undefined4 * __thiscall FUN_00517e20(void *this,int param_1)

{
  void *this_00;
  undefined4 *puVar1;
  undefined4 uVar2;
  void *pvStack_c;
  code *pcStack_8;
  int local_4;
  
  pcStack_8 = FUN_005c42d3;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *(undefined4 *)((int)this + 4) = *(undefined4 *)(param_1 + 4);
  local_4 = 0;
  *(undefined ***)this = &PTR_FUN_005cb4c0;
  this_00 = operator_new(0x18);
  local_4._0_1_ = 1;
  if (this_00 == (void *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = FUN_0050cbe0(this_00,*(int *)(param_1 + 8));
  }
  *(undefined4 **)((int)this + 8) = puVar1;
  local_4 = (uint)local_4._1_3_ << 8;
  uVar2 = FUN_00510110(*(int *)(param_1 + 0xc));
  *(undefined4 *)((int)this + 0xc) = uVar2;
  ExceptionList = pvStack_c;
  return this;
}


