
/* ==== FUN_00526010 @ 00526010 ==== 
 * signature: undefined __thiscall FUN_00526010(void * this, int * param_1)
 * body: 00526010-00526088
 */

void __thiscall FUN_00526010(void *this,int *param_1)

{
  int *piVar1;
  void *this_00;
  uint *puVar2;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005c57eb;
  local_c = ExceptionList;
  piVar1 = *(int **)((int)this + 0x1c);
  ExceptionList = &local_c;
  if (piVar1 != (int *)0x0) {
    ExceptionList = &local_c;
    FUN_0053a8d0(piVar1);
    FUN_00599079(piVar1);
  }
  *(undefined4 *)((int)this + 0x1c) = 0;
  this_00 = operator_new(0x40);
  local_4 = 0;
  if (this_00 == (void *)0x0) {
    puVar2 = (uint *)0x0;
  }
  else {
    puVar2 = FUN_0053ad30(this_00,(uint)this,param_1);
  }
  *(uint **)((int)this + 0x1c) = puVar2;
  ExceptionList = local_c;
  return;
}


