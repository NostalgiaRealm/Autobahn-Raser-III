
/* ==== FUN_004f6920 @ 004f6920 ==== 
 * signature: undefined __thiscall FUN_004f6920(void * this, int param_1)
 * body: 004f6920-004f6b19
 */

/* WARNING: Removing unreachable block (ram,0x004f6ada) */

void __thiscall FUN_004f6920(void *this,int param_1)

{
  void *pvVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  void *pvVar5;
  uint uVar6;
  void *pvVar7;
  
  pvVar1 = *(void **)((int)this + 8);
  iVar3 = *(int *)((int)this + 0xc) - (int)pvVar1;
  iVar4 = iVar3 >> 0x1f;
  if (iVar3 / 0x18 + iVar4 != iVar4) {
    FUN_004f7390((int)pvVar1,(int)pvVar1,(void *)((int)pvVar1 + 0x18));
    FUN_004f73d0(*(void **)((int)this + 8),1 - ((int)*(void **)((int)this + 8) - (int)pvVar1) / 0x18
                 ,param_1);
    FUN_004f7400(pvVar1,*(void **)((int)this + 8),param_1);
    *(int *)((int)this + 8) = *(int *)((int)this + 8) + 0x18;
    return;
  }
  iVar4 = *(int *)((int)this + 4);
  if ((iVar4 == 0) || (uVar6 = ((int)pvVar1 - iVar4) / 0x18, uVar6 < 2)) {
    uVar6 = 1;
  }
  if (iVar4 == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = ((int)pvVar1 - iVar4) / 0x18;
  }
  iVar4 = iVar4 + uVar6;
  iVar3 = iVar4;
  if (iVar4 < 0) {
    iVar3 = 0;
  }
  pvVar2 = operator_new(iVar3 * 0x18);
  pvVar5 = pvVar2;
  for (pvVar7 = *(void **)((int)this + 4); pvVar7 != pvVar1; pvVar7 = (void *)((int)pvVar7 + 0x18))
  {
    FUN_004f7470(pvVar5,(int)pvVar7);
    pvVar5 = (void *)((int)pvVar5 + 0x18);
  }
  FUN_004f73d0(pvVar5,1,param_1);
  FUN_004f7390((int)pvVar1,*(int *)((int)this + 8),(void *)((int)pvVar5 + 0x18));
  FUN_004f7360(*(undefined4 **)((int)this + 4),*(undefined4 **)((int)this + 8));
  FUN_00599079(*(LPVOID *)((int)this + 4));
  *(void **)((int)this + 0xc) = (void *)((int)pvVar2 + iVar4 * 0x18);
  iVar4 = *(int *)((int)this + 4);
  if (iVar4 == 0) {
    *(void **)((int)this + 4) = pvVar2;
    *(int *)((int)this + 8) = (int)pvVar2 + 0x18;
    return;
  }
  *(void **)((int)this + 4) = pvVar2;
  *(void **)((int)this + 8) =
       (void *)((int)pvVar2 + (((*(int *)((int)this + 8) - iVar4) / 0x18) * 3 + 3) * 8);
  return;
}


