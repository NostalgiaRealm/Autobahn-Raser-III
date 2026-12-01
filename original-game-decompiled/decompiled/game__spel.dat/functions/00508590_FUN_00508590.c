
/* ==== FUN_00508590 @ 00508590 ==== 
 * signature: undefined __thiscall FUN_00508590(void * this, int param_1, undefined4 param_2)
 * body: 00508590-00508610
 */

void __thiscall FUN_00508590(void *this,int param_1,undefined4 param_2)

{
  uint uVar1;
  undefined1 local_1c [4];
  LPVOID pvStack_18;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005c2b48;
  pvStack_c = ExceptionList;
  if (*(int *)((int)this + 0x44) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(int *)((int)this + 0x48) - *(int *)((int)this + 0x44) >> 4;
  }
  ExceptionList = &pvStack_c;
  FUN_004ff780(*(void **)(param_1 + 8),local_1c,uVar1);
  local_4 = 0;
  FUN_0050f6d0((void *)((int)this + 0x3c),(int)local_1c);
  (**(code **)((int)this + 0x38))(local_1c,param_2);
  FUN_00599079(pvStack_18);
  ExceptionList = pvStack_c;
  return;
}


