
/* ==== FUN_0050b050 @ 0050b050 ==== 
 * signature: undefined __thiscall FUN_0050b050(void * this, int param_1, undefined4 param_2)
 * body: 0050b050-0050b0db
 */

void __thiscall FUN_0050b050(void *this,int param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined1 local_1c [4];
  LPVOID pvStack_18;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005c2fc8;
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
  puVar3 = local_1c;
  uVar2 = FUN_004feec0(*(int *)(param_1 + 8));
  (**(code **)((int)this + 0x38))(uVar2,puVar3,param_2);
  FUN_00599079(pvStack_18);
  ExceptionList = pvStack_c;
  return;
}


