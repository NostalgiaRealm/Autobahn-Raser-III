
/* ==== FUN_004f6700 @ 004f6700 ==== 
 * signature: undefined1 * __thiscall FUN_004f6700(void * this, int param_1, int param_2, int param_3)
 * body: 004f6700-004f680a
 */

undefined1 * __thiscall FUN_004f6700(void *this,int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  void *pvVar2;
  int iVar3;
  void *pvVar4;
  int iVar5;
  undefined4 *puVar6;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_005c13d8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *(undefined1 *)this = (undefined1)param_1;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  local_4 = 0;
  pvVar2 = operator_new(0x48);
  iVar3 = *(int *)((int)this + 8);
  pvVar4 = pvVar2;
  for (iVar5 = *(int *)((int)this + 4); iVar5 != iVar3; iVar5 = iVar5 + 0x18) {
    FUN_004f7470(pvVar4,iVar5);
    pvVar4 = (void *)((int)pvVar4 + 0x18);
  }
  puVar1 = *(undefined4 **)((int)this + 8);
  for (puVar6 = *(undefined4 **)((int)this + 4); puVar6 != puVar1; puVar6 = puVar6 + 6) {
    (**(code **)*puVar6)(0);
  }
  FUN_00599079(*(LPVOID *)((int)this + 4));
  *(int *)((int)this + 0xc) = (int)pvVar2 + 0x48;
  if (*(int *)((int)this + 4) == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = (*(int *)((int)this + 8) - *(int *)((int)this + 4)) / 0x18;
  }
  pvVar4 = (void *)((int)pvVar2 + iVar3 * 0x18);
  *(void **)((int)this + 8) = pvVar4;
  *(void **)((int)this + 4) = pvVar2;
  FUN_004f7080(this,pvVar4,1,param_1);
  FUN_004f7080(this,*(void **)((int)this + 8),1,param_2);
  FUN_004f7080(this,*(void **)((int)this + 8),1,param_3);
  ExceptionList = pvStack_c;
  return this;
}


