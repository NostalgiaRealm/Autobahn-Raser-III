
/* ==== FUN_005156b0 @ 005156b0 ==== 
 * signature: undefined4 * __thiscall FUN_005156b0(void * this, int param_1)
 * body: 005156b0-00515735
 */

undefined4 * __thiscall FUN_005156b0(void *this,int param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  void *this_00;
  undefined4 *puVar3;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_005c3e13;
  local_c = ExceptionList;
  uVar2 = *(undefined4 *)(param_1 + 4);
  ExceptionList = &local_c;
  *(undefined ***)this = &PTR_FUN_005cb334;
  *(undefined4 *)((int)this + 4) = uVar2;
  local_4 = 0;
  *(undefined4 *)((int)this + 8) = *(undefined4 *)(param_1 + 8);
  this_00 = operator_new(0x18);
  local_4 = CONCAT31(local_4._1_3_,1);
  if (this_00 == (void *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = FUN_00519fa0(this_00,*(int *)(param_1 + 0xc));
  }
  *(undefined4 **)((int)this + 0xc) = puVar3;
  uVar1 = *(undefined1 *)(param_1 + 0x10);
  *(undefined ***)this = &PTR_FUN_005cb3f0;
  *(undefined1 *)((int)this + 0x10) = uVar1;
  ExceptionList = local_c;
  return this;
}


