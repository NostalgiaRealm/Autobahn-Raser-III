
/* ==== FUN_00503500 @ 00503500 ==== 
 * signature: undefined __thiscall FUN_00503500(void * this, undefined4 param_1)
 * body: 00503500-005036aa
 */

/* WARNING: Removing unreachable block (ram,0x0050365e) */
/* WARNING: Removing unreachable block (ram,0x00503675) */
/* WARNING: Removing unreachable block (ram,0x00503684) */
/* WARNING: Removing unreachable block (ram,0x0050368d) */

void __thiscall FUN_00503500(void *this,undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  int unaff_ESI;
  int unaff_EDI;
  undefined4 *puVar5;
  
  puVar5 = *(undefined4 **)((int)this + 0xc);
  if (*(int *)((int)this + 0x10) - (int)puVar5 >> 2 != 0) {
    FUN_00503a30(puVar5,puVar5,puVar5 + 1);
    FUN_00503a60(*(undefined4 **)((int)this + 0xc),
                 1 - ((int)*(undefined4 **)((int)this + 0xc) - (int)puVar5 >> 2),&param_1);
    puVar4 = *(undefined4 **)((int)this + 0xc);
    if (puVar5 != puVar4) {
      do {
        *puVar5 = param_1;
        puVar5 = puVar5 + 1;
      } while (puVar5 != puVar4);
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 4;
      return;
    }
    *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 4;
    return;
  }
  iVar1 = *(int *)((int)this + 8);
  if ((iVar1 == 0) || (uVar3 = (int)puVar5 - iVar1 >> 2, uVar3 < 2)) {
    uVar3 = 1;
  }
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (int)puVar5 - iVar1 >> 2;
  }
  iVar1 = iVar1 + uVar3;
  if (iVar1 < 0) {
    iVar1 = 0;
  }
  puVar2 = operator_new(iVar1 * 4);
  for (puVar4 = *(undefined4 **)((int)this + 8); puVar4 != puVar5; puVar4 = puVar4 + 1) {
    FUN_00503a90(puVar2,puVar4);
    puVar2 = puVar2 + 1;
  }
  FUN_00503a60(puVar2,1,&param_1);
  FUN_00503a30(puVar5,*(undefined4 **)((int)this + 0xc),puVar2 + 1);
  FUN_00503810();
  FUN_00599079(*(LPVOID *)((int)this + 8));
  iVar1 = *(int *)((int)this + 8);
  *(int *)((int)this + 0x10) = unaff_EDI + unaff_ESI * 4;
  if (iVar1 == 0) {
    *(int *)((int)this + 8) = unaff_EDI;
    *(int *)((int)this + 0xc) = unaff_EDI + 4;
    return;
  }
  *(int *)((int)this + 8) = unaff_EDI;
  *(int *)((int)this + 0xc) = unaff_EDI + 4 + (*(int *)((int)this + 0xc) - iVar1 >> 2) * 4;
  return;
}


