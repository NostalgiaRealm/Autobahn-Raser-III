
/* ==== FUN_0050000a @ 0050000a ==== 
 * signature: undefined __thiscall FUN_0050000a(void * this, int param_1)
 * body: 0050000a-005001b5
 */

/* WARNING: Removing unreachable block (ram,0x00500169) */
/* WARNING: Removing unreachable block (ram,0x00500180) */
/* WARNING: Removing unreachable block (ram,0x0050018f) */
/* WARNING: Removing unreachable block (ram,0x00500198) */

void __thiscall FUN_0050000a(void *this,int param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  int *piVar5;
  int unaff_ESI;
  int unaff_EDI;
  int *piVar6;
  
  if (*(int *)((int)this + 8) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (undefined2)(*(int *)((int)this + 0xc) - *(int *)((int)this + 8) >> 2);
  }
  *(undefined2 *)(param_1 + 0x24) = uVar1;
  piVar6 = *(int **)((int)this + 0xc);
  if (*(int *)((int)this + 0x10) - (int)piVar6 >> 2 == 0) {
    iVar2 = *(int *)((int)this + 8);
    if ((iVar2 == 0) || (uVar4 = (int)piVar6 - iVar2 >> 2, uVar4 < 2)) {
      uVar4 = 1;
    }
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (int)piVar6 - iVar2 >> 2;
    }
    iVar2 = iVar2 + uVar4;
    if (iVar2 < 0) {
      iVar2 = 0;
    }
    puVar3 = operator_new(iVar2 << 2);
    for (piVar5 = *(int **)((int)this + 8); piVar5 != piVar6; piVar5 = piVar5 + 1) {
      FUN_00500920(puVar3,piVar5);
      puVar3 = puVar3 + 1;
    }
    FUN_005008f0(puVar3,1,&param_1);
    FUN_005006b0(piVar6,*(undefined4 **)((int)this + 0xc),puVar3 + 1);
    FUN_005006a0();
    FUN_00599079(*(LPVOID *)((int)this + 8));
    *(int *)((int)this + 0x10) = unaff_EDI + unaff_ESI * 4;
    iVar2 = FUN_00500680((int)this + 4);
    *(int *)((int)this + 8) = unaff_EDI;
    *(int *)((int)this + 0xc) = unaff_EDI + 4 + iVar2 * 4;
    return;
  }
  FUN_005006b0(piVar6,piVar6,piVar6 + 1);
  FUN_005008f0(*(undefined4 **)((int)this + 0xc),
               1 - ((int)*(undefined4 **)((int)this + 0xc) - (int)piVar6 >> 2),&param_1);
  piVar5 = *(int **)((int)this + 0xc);
  if (piVar6 != piVar5) {
    do {
      *piVar6 = param_1;
      piVar6 = piVar6 + 1;
    } while (piVar6 != piVar5);
    *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 4;
    return;
  }
  *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 4;
  return;
}


