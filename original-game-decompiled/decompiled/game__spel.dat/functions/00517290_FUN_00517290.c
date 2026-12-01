
/* ==== FUN_00517290 @ 00517290 ==== 
 * signature: undefined4 * __thiscall FUN_00517290(void * this, int param_1)
 * body: 00517290-0051730e
 */

undefined4 * __thiscall FUN_00517290(void *this,int param_1)

{
  undefined4 uVar1;
  void *this_00;
  undefined4 *puVar2;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_005c4183;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *(undefined4 *)((int)this + 4) = *(undefined4 *)(param_1 + 4);
  *(undefined ***)this = &PTR_FUN_005cb498;
  local_4 = 0;
  uVar1 = FUN_00510110(*(int *)(param_1 + 8));
  *(undefined4 *)((int)this + 8) = uVar1;
  this_00 = operator_new(0x18);
  local_4 = CONCAT31(local_4._1_3_,1);
  if (this_00 == (void *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = FUN_0050cbe0(this_00,*(int *)(param_1 + 0xc));
  }
  *(undefined4 **)((int)this + 0xc) = puVar2;
  ExceptionList = pvStack_c;
  return this;
}


