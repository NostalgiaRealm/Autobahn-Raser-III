
/* ==== FUN_004928d0 @ 004928d0 ==== 
 * signature: int __thiscall FUN_004928d0(void * this, int param_1, int param_2)
 * body: 004928d0-00492abe
 */

int __thiscall FUN_004928d0(void *this,int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  
  iVar1 = *(int *)((int)this + 4);
  iVar4 = *(int *)((int)this + 8);
  iVar5 = *(int *)((int)this + 0xc) - iVar4;
  iVar2 = iVar5 >> 0x1f;
  if (iVar5 / 0x78 + iVar2 == iVar2) {
    if ((iVar1 == 0) || (uVar6 = (iVar4 - iVar1) / 0x78, uVar6 < 2)) {
      uVar6 = 1;
    }
    if (iVar1 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = (iVar4 - iVar1) / 0x78;
    }
    iVar4 = iVar4 + uVar6;
    iVar2 = iVar4;
    if (iVar4 < 0) {
      iVar2 = 0;
    }
    puVar3 = operator_new(iVar2 * 0x78);
    puVar7 = puVar3;
    for (iVar2 = *(int *)((int)this + 4); iVar2 != param_1; iVar2 = iVar2 + 0x78) {
      FUN_00493360(puVar7,iVar2);
      puVar7 = puVar7 + 0x1e;
    }
    FUN_00493360(puVar7,param_2);
    FUN_00492c50(param_1,*(int *)((int)this + 8),puVar7 + 0x1e);
    FUN_00492af0(*(undefined4 **)((int)this + 4),*(undefined4 **)((int)this + 8));
    FUN_00599079(*(LPVOID *)((int)this + 4));
    *(undefined4 **)((int)this + 0xc) = puVar3 + iVar4 * 0x1e;
    iVar4 = FUN_00492ac0((int)this);
    *(undefined4 **)((int)this + 4) = puVar3;
    *(undefined4 **)((int)this + 8) = puVar3 + (iVar4 + 1) * 0x1e;
  }
  else {
    iVar2 = iVar4 - param_1 >> 0x1f;
    if ((iVar4 - param_1) / 0x78 + iVar2 == iVar2) {
      FUN_00492c50(param_1,iVar4,(undefined4 *)(param_1 + 0x78));
      FUN_00492c90(*(undefined4 **)((int)this + 8),
                   1 - ((int)*(undefined4 **)((int)this + 8) - param_1) / 0x78,param_2);
      FUN_00492fc0(param_1,*(int *)((int)this + 8),param_2);
    }
    else {
      FUN_00492c50(iVar4 + -0x78,iVar4,(undefined4 *)iVar4);
      FUN_004930c0(param_1,*(int *)((int)this + 8) + -0x78,*(int *)((int)this + 8));
      FUN_00492fc0(param_1,param_1 + 0x78,param_2);
    }
    *(int *)((int)this + 8) = *(int *)((int)this + 8) + 0x78;
  }
  return *(int *)((int)this + 4) + ((param_1 - iVar1) / 0x78) * 0x78;
}


