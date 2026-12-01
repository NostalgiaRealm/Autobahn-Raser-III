
/* ==== FUN_0040ffb0 @ 0040ffb0 ==== 
 * signature: int __thiscall FUN_0040ffb0(void * this, undefined1 * param_1, undefined1 * param_2)
 * body: 0040ffb0-004101aa
 */

int __thiscall FUN_0040ffb0(void *this,undefined1 *param_1,undefined1 *param_2)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  uint uVar6;
  undefined1 *puVar7;
  
  iVar1 = *(int *)((int)this + 4);
  puVar7 = *(undefined1 **)((int)this + 8);
  iVar3 = *(int *)((int)this + 0xc) - (int)puVar7;
  iVar4 = iVar3 >> 0x1f;
  if (iVar3 / 0x54 + iVar4 == iVar4) {
    if ((iVar1 == 0) || (uVar6 = ((int)puVar7 - iVar1) / 0x54, uVar6 < 2)) {
      uVar6 = 1;
    }
    if (iVar1 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = ((int)puVar7 - iVar1) / 0x54;
    }
    iVar4 = iVar4 + uVar6;
    iVar3 = iVar4;
    if (iVar4 < 0) {
      iVar3 = 0;
    }
    puVar2 = operator_new(iVar3 * 0x54);
    puVar5 = puVar2;
    for (puVar7 = *(undefined1 **)((int)this + 4); puVar7 != param_1; puVar7 = puVar7 + 0x54) {
      FUN_00411020(puVar5,puVar7);
      puVar5 = puVar5 + 0x54;
    }
    FUN_00411020(puVar5,param_2);
    FUN_004105e0(param_1,*(undefined1 **)((int)this + 8),puVar5 + 0x54);
    FUN_004101e0(*(int *)((int)this + 4),*(int *)((int)this + 8));
    FUN_00599079(*(LPVOID *)((int)this + 4));
    *(undefined1 **)((int)this + 0xc) = puVar2 + iVar4 * 0x54;
    iVar4 = FUN_004101b0((int)this);
    *(undefined1 **)((int)this + 4) = puVar2;
    *(undefined1 **)((int)this + 8) = puVar2 + (iVar4 + 1) * 0x54;
  }
  else {
    iVar4 = (int)puVar7 - (int)param_1 >> 0x1f;
    if (((int)puVar7 - (int)param_1) / 0x54 + iVar4 == iVar4) {
      FUN_004105e0(param_1,puVar7,param_1 + 0x54);
      FUN_00410620(*(undefined1 **)((int)this + 8),
                   1 - ((int)*(undefined1 **)((int)this + 8) - (int)param_1) / 0x54,param_2);
      FUN_00410900(param_1,*(void **)((int)this + 8),param_2);
    }
    else {
      FUN_004105e0(puVar7 + -0x54,puVar7,puVar7);
      FUN_00410ab0(param_1,(void *)((int)*(void **)((int)this + 8) + -0x54),
                   *(void **)((int)this + 8));
      FUN_00410900(param_1,param_1 + 0x54,param_2);
    }
    *(int *)((int)this + 8) = *(int *)((int)this + 8) + 0x54;
  }
  return *(int *)((int)this + 4) + (((int)param_1 - iVar1) / 0x54) * 0x54;
}


