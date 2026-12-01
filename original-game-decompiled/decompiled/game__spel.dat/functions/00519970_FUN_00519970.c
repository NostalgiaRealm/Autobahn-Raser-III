
/* ==== FUN_00519970 @ 00519970 ==== 
 * signature: undefined4 * __thiscall FUN_00519970(void * this, int param_1)
 * body: 00519970-00519a25
 */

undefined4 * __thiscall FUN_00519970(void *this,int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  void *this_00;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_005c461e;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *(undefined4 *)((int)this + 4) = *(undefined4 *)(param_1 + 4);
  *(undefined ***)this = &PTR_FUN_005cb370;
  local_4 = 0;
  FUN_004f12c0((undefined4 *)((int)this + 0x18),param_1 + 0x18);
  *(undefined4 *)((int)this + 0x18) = &PTR_FUN_005caa08;
  *(undefined ***)this = &PTR_FUN_005cb4f8;
  local_4._0_1_ = 1;
  puVar1 = FUN_00519e20(*(int *)(param_1 + 8));
  *(undefined4 **)((int)this + 8) = puVar1;
  uVar2 = FUN_00510110(*(int *)(param_1 + 0xc));
  *(undefined4 *)((int)this + 0xc) = uVar2;
  uVar2 = FUN_00510110(*(int *)(param_1 + 0x10));
  *(undefined4 *)((int)this + 0x10) = uVar2;
  this_00 = operator_new(0x18);
  local_4 = CONCAT31(local_4._1_3_,2);
  if (this_00 == (void *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = FUN_0050cbe0(this_00,*(int *)(param_1 + 0x30));
  }
  *(undefined4 **)((int)this + 0x30) = puVar1;
  ExceptionList = pvStack_c;
  return this;
}


