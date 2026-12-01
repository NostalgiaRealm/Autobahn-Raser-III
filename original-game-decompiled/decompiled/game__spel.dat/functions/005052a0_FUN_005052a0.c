
/* ==== FUN_005052a0 @ 005052a0 ==== 
 * signature: undefined __thiscall FUN_005052a0(void * this, undefined4 param_1)
 * body: 005052a0-0050544a
 */

/* WARNING: Removing unreachable block (ram,0x005053fe) */
/* WARNING: Removing unreachable block (ram,0x00505415) */
/* WARNING: Removing unreachable block (ram,0x00505424) */
/* WARNING: Removing unreachable block (ram,0x0050542d) */

void __thiscall FUN_005052a0(void *this,undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  
  puVar7 = *(undefined4 **)((int)this + 0xc);
  if (*(int *)((int)this + 0x10) - (int)puVar7 >> 2 != 0) {
    FUN_00506a80(puVar7,puVar7,puVar7 + 1);
    FUN_00506b90(*(undefined4 **)((int)this + 0xc),
                 1 - ((int)*(undefined4 **)((int)this + 0xc) - (int)puVar7 >> 2),&param_1);
    puVar6 = *(undefined4 **)((int)this + 0xc);
    if (puVar7 != puVar6) {
      do {
        *puVar7 = param_1;
        puVar7 = puVar7 + 1;
      } while (puVar7 != puVar6);
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 4;
      return;
    }
    *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 4;
    return;
  }
  iVar1 = *(int *)((int)this + 8);
  if ((iVar1 == 0) || (uVar4 = (int)puVar7 - iVar1 >> 2, uVar4 < 2)) {
    uVar4 = 1;
  }
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (int)puVar7 - iVar1 >> 2;
  }
  iVar1 = iVar1 + uVar4;
  iVar2 = iVar1;
  if (iVar1 < 0) {
    iVar2 = 0;
  }
  puVar3 = operator_new(iVar2 * 4);
  puVar5 = puVar3;
  for (puVar6 = *(undefined4 **)((int)this + 8); puVar6 != puVar7; puVar6 = puVar6 + 1) {
    FUN_00504bb0(puVar5,puVar6);
    puVar5 = puVar5 + 1;
  }
  FUN_00506b90(puVar5,1,&param_1);
  FUN_00506a80(puVar7,*(undefined4 **)((int)this + 0xc),puVar5 + 1);
  FUN_00504ba0();
  FUN_00599079(*(LPVOID *)((int)this + 8));
  iVar2 = *(int *)((int)this + 8);
  *(undefined4 **)((int)this + 0x10) = puVar3 + iVar1;
  if (iVar2 == 0) {
    *(undefined4 **)((int)this + 8) = puVar3;
    *(undefined4 **)((int)this + 0xc) = puVar3 + 1;
    return;
  }
  *(undefined4 **)((int)this + 8) = puVar3;
  *(undefined4 **)((int)this + 0xc) = puVar3 + (*(int *)((int)this + 0xc) - iVar2 >> 2) + 1;
  return;
}


