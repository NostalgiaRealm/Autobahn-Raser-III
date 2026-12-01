
/* ==== FUN_0050cee0 @ 0050cee0 ==== 
 * signature: undefined __thiscall FUN_0050cee0(void * this, undefined4 param_1)
 * body: 0050cee0-0050d08a
 */

/* WARNING: Removing unreachable block (ram,0x0050d03e) */
/* WARNING: Removing unreachable block (ram,0x0050d055) */
/* WARNING: Removing unreachable block (ram,0x0050d064) */
/* WARNING: Removing unreachable block (ram,0x0050d06d) */

void __thiscall FUN_0050cee0(void *this,undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  
  puVar7 = *(undefined4 **)((int)this + 0x10);
  if (*(int *)((int)this + 0x14) - (int)puVar7 >> 2 != 0) {
    FUN_0050d300(puVar7,puVar7,puVar7 + 1);
    FUN_0050d330(*(undefined4 **)((int)this + 0x10),
                 1 - ((int)*(undefined4 **)((int)this + 0x10) - (int)puVar7 >> 2),&param_1);
    puVar6 = *(undefined4 **)((int)this + 0x10);
    if (puVar7 != puVar6) {
      do {
        *puVar7 = param_1;
        puVar7 = puVar7 + 1;
      } while (puVar7 != puVar6);
      *(int *)((int)this + 0x10) = *(int *)((int)this + 0x10) + 4;
      return;
    }
    *(int *)((int)this + 0x10) = *(int *)((int)this + 0x10) + 4;
    return;
  }
  iVar1 = *(int *)((int)this + 0xc);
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
  for (puVar6 = *(undefined4 **)((int)this + 0xc); puVar6 != puVar7; puVar6 = puVar6 + 1) {
    FUN_0050d360(puVar5,puVar6);
    puVar5 = puVar5 + 1;
  }
  FUN_0050d330(puVar5,1,&param_1);
  FUN_0050d300(puVar7,*(undefined4 **)((int)this + 0x10),puVar5 + 1);
  FUN_0050d2d0();
  FUN_00599079(*(LPVOID *)((int)this + 0xc));
  iVar2 = *(int *)((int)this + 0xc);
  *(undefined4 **)((int)this + 0x14) = puVar3 + iVar1;
  if (iVar2 == 0) {
    *(undefined4 **)((int)this + 0xc) = puVar3;
    *(undefined4 **)((int)this + 0x10) = puVar3 + 1;
    return;
  }
  *(undefined4 **)((int)this + 0xc) = puVar3;
  *(undefined4 **)((int)this + 0x10) = puVar3 + (*(int *)((int)this + 0x10) - iVar2 >> 2) + 1;
  return;
}


