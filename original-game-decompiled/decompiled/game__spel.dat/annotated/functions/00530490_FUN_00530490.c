
/* ==== FUN_00530490 @ 00530490 ==== 
 * signature: undefined4 __thiscall FUN_00530490(void * this, undefined4 param_1, undefined4 param_2, undefined4 * param_3)
 * body: 00530490-00530730
 */

undefined4 __thiscall
FUN_00530490(void *this,undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  double dVar4;
  double dVar5;
  undefined8 *puVar6;
  double *pdVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  int iVar12;
  int *piVar13;
  double *local_78;
  double local_70;
  int local_68 [6];
  double local_50;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined8 local_40;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined8 local_28;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  local_68[2] = 2;
  local_68[5] = 2;
  iVar8 = 0;
  local_68[0] = 0;
  local_68[1] = 1;
  local_70 = -1.0;
  iVar12 = 0;
  local_78 = this;
  do {
    iVar10 = 0;
    pdVar7 = local_78;
    do {
      dVar4 = *pdVar7 * *pdVar7;
      if (local_70 < dVar4) {
        iVar8 = iVar12;
        local_68[0] = iVar10;
        local_70 = dVar4;
      }
      iVar10 = iVar10 + 1;
      pdVar7 = pdVar7 + 1;
    } while (iVar10 < 3);
    iVar12 = iVar12 + 1;
    local_78 = local_78 + 4;
  } while (iVar12 < 3);
  local_68[iVar8 + 3] = 0;
  local_68[local_68[0]] = 0;
  if (1e-24 <= local_70) {
    piVar13 = local_68 + 5;
    iVar8 = 3;
    puVar11 = (undefined4 *)((int)this + 0x50);
    do {
      puVar6 = (undefined8 *)(*piVar13 * 0x20 + (int)this);
      piVar13 = piVar13 + -1;
      iVar8 = iVar8 + -1;
      uVar1 = puVar6[1];
      uVar2 = *(undefined4 *)(puVar6 + 2);
      uVar3 = *(undefined4 *)((int)puVar6 + 0x14);
      *(undefined8 *)(puVar11 + -4) = *puVar6;
      *(undefined8 *)(puVar11 + -2) = uVar1;
      *puVar11 = uVar2;
      puVar11[1] = uVar3;
      puVar11 = puVar11 + -8;
    } while (iVar8 != 0);
    iVar8 = 2;
    pdVar7 = (double *)&local_30;
    do {
      iVar8 = iVar8 + -1;
      *pdVar7 = *pdVar7 - (double)CONCAT44(uStack_44,local_48) * (pdVar7[-1] / local_50);
      pdVar7[1] = pdVar7[1] - local_40 * (pdVar7[-1] / local_50);
      pdVar7 = pdVar7 + 3;
    } while (iVar8 != 0);
    local_78 = (double *)&local_30;
    iVar12 = 0;
    local_70 = -1.0;
    iVar8 = 0;
    iVar10 = 1;
    do {
      iVar9 = 1;
      pdVar7 = local_78;
      do {
        dVar4 = *pdVar7 * *pdVar7;
        if (local_70 < dVar4) {
          iVar8 = iVar9;
          iVar12 = iVar10;
          local_70 = dVar4;
        }
        iVar9 = iVar9 + 1;
        pdVar7 = pdVar7 + 1;
      } while (iVar9 < 3);
      iVar10 = iVar10 + 1;
      local_78 = local_78 + 3;
    } while (iVar10 < 3);
    if (iVar12 != 1) {
      local_30 = local_18;
      uStack_2c = local_14;
      local_28 = (double)CONCAT44(local_c,local_10);
    }
    iVar12 = local_68[2];
    if (iVar8 != 1) {
      dVar4 = (double)CONCAT44(uStack_44,local_48);
      dVar5 = (double)CONCAT44(uStack_2c,local_30);
      local_48 = (undefined4)local_40;
      local_30 = (undefined4)local_28;
      uStack_2c = local_28._4_4_;
      uStack_44 = local_40._4_4_;
      iVar12 = local_68[1];
      local_68[1] = local_68[2];
      local_40 = dVar4;
      local_28 = dVar5;
    }
    if (1e-24 <= local_70) {
      dVar4 = local_28 / (double)CONCAT44(uStack_2c,local_30);
      param_3[iVar12 * 2] = 0;
      param_3[iVar12 * 2 + 1] = 0x3ff00000;
      *(double *)(param_3 + local_68[1] * 2) = -dVar4;
      *(double *)(param_3 + local_68[0] * 2) =
           (dVar4 * (double)CONCAT44(uStack_44,local_48) - local_40) / local_50;
      return 1;
    }
    *(double *)(param_3 + local_68[0] * 2) = (double)CONCAT44(uStack_44,local_48) / local_50;
    param_3[local_68[1] * 2] = 0;
    param_3[local_68[1] * 2 + 1] = 0x3ff00000;
    param_3[iVar12 * 2] = 0;
    param_3[iVar12 * 2 + 1] = 0;
    return 2;
  }
  *param_3 = 0;
  param_3[2] = 0;
  param_3[4] = 0;
  param_3[1] = 0;
  param_3[3] = 0;
  param_3[5] = 0x3ff00000;
  return 3;
}


