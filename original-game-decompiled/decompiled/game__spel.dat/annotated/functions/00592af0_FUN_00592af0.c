
/* ==== FUN_00592af0 @ 00592af0 ==== 
 * signature: undefined __thiscall FUN_00592af0(void * this, int param_1, int param_2, double param_3)
 * body: 00592af0-00592c13
 */

void __thiscall FUN_00592af0(void *this,int param_1,int param_2,double param_3)

{
  int iVar1;
  double dVar2;
  int iVar3;
  int iVar4;
  double dVar5;
  int *piVar6;
  uint uVar7;
  double *pdVar8;
  double *pdVar9;
  double *local_20;
  
  iVar3 = *(int *)((int)this + 0x28);
  iVar4 = *(int *)((int)this + 0xc);
  dVar5 = -param_3;
  uVar7 = *(int *)((int)this + 0xc) + 8 + (iVar3 + 1) * param_1 * 8;
  local_20 = (double *)(uVar7 & 0xfffffff0);
  iVar1 = (((int)(uVar7 - (int)local_20) >> 3) - param_1) + -1 + *(int *)((int)this + 0x2c);
  piVar6 = (int *)FUN_0052ca40();
  if ((*piVar6 == 0) && (0 < iVar1)) {
    uVar7 = iVar1 + 1U >> 1;
    pdVar8 = (double *)(iVar4 + 8 + (iVar3 * param_2 + param_1) * 8 & 0xfffffff0);
    do {
      dVar2 = local_20[1];
      uVar7 = uVar7 - 1;
      *pdVar8 = dVar5 * *local_20 + *pdVar8;
      pdVar8[1] = dVar5 * dVar2 + pdVar8[1];
      pdVar8 = pdVar8 + 2;
      local_20 = local_20 + 2;
    } while (uVar7 != 0);
  }
  iVar1 = *(int *)((int)this + 0x28);
  iVar3 = *(int *)((int)this + 8);
  pdVar8 = (double *)(iVar3 + iVar1 * param_2 * 8);
  iVar4 = *(int *)((int)this + 0x2c);
  piVar6 = (int *)FUN_0052ca40();
  if ((*piVar6 == 0) && (0 < iVar4)) {
    uVar7 = iVar4 + 1U >> 1;
    pdVar9 = pdVar8;
    local_20 = (double *)(iVar3 + iVar1 * param_1 * 8);
    do {
      dVar2 = local_20[1];
      uVar7 = uVar7 - 1;
      *pdVar9 = dVar5 * *local_20 + *pdVar9;
      pdVar9[1] = dVar5 * dVar2 + pdVar9[1];
      pdVar9 = pdVar9 + 2;
      local_20 = local_20 + 2;
    } while (uVar7 != 0);
  }
  *(undefined4 *)(pdVar8 + param_1) = 0;
  *(undefined4 *)((int)pdVar8 + param_1 * 8 + 4) = 0;
  return;
}


