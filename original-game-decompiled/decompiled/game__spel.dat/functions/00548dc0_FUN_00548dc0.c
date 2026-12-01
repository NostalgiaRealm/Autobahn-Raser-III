
/* ==== FUN_00548dc0 @ 00548dc0 ==== 
 * signature: int * __thiscall FUN_00548dc0(void * this, int param_1)
 * body: 00548dc0-00548ebf
 */

int * __thiscall FUN_00548dc0(void *this,int param_1)

{
  undefined4 *puVar1;
  void *this_00;
  void *local_c;
  code *pcStack_8;
  undefined1 local_4;
  undefined3 uStack_3;
  
  pcStack_8 = FUN_005c6817;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined2 *)((int)this + 0x10) = 0;
  *(undefined2 *)((int)this + 0x12) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined2 *)((int)this + 0x18) = 0;
  *(undefined2 *)((int)this + 0x1a) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  local_4 = 1;
  uStack_3 = 0;
  *(undefined ***)this = &PTR_FUN_005cbdc8;
  *(int *)((int)this + 4) = param_1;
  puVar1 = operator_new(0x10);
  local_4 = 2;
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_0053b7d0(puVar1,0x10);
    *puVar1 = &PTR_FUN_005cbdc0;
  }
  local_4 = 1;
  *(undefined4 **)((int)this + 8) = puVar1;
  puVar1 = operator_new(0x10);
  local_4 = 3;
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_0053b7d0(puVar1,0x10);
    *puVar1 = &PTR_FUN_005cbdc0;
  }
  local_4 = 1;
  *(undefined4 **)((int)this + 0xc) = puVar1;
  this_00 = operator_new(0xc);
  local_4 = 4;
  if (this_00 == (void *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = FUN_00549760(this_00,(char *)0x0);
  }
  _local_4 = CONCAT31(uStack_3,1);
  *(undefined4 **)((int)this + 0x24) = puVar1;
  *(undefined4 *)((int)this + 0x20) = 0;
  FUN_00548fa0(this);
  ExceptionList = local_c;
  return this;
}


