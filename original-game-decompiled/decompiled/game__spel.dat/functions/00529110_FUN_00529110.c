
/* ==== FUN_00529110 @ 00529110 ==== 
 * signature: undefined __thiscall FUN_00529110(void * this, int param_1)
 * body: 00529110-005297d5
 */

void __thiscall FUN_00529110(void *this,int param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  double *pdVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  int local_78;
  int local_74;
  int local_70;
  double local_68;
  double local_60;
  double local_58;
  double local_48;
  double local_40;
  double local_38;
  double local_28;
  double local_20;
  double local_18;
  
  local_78 = 0;
  *(int *)((int)this + 0xf0) = (int)this + 0x90;
  *(int *)((int)this + 0x88) = (int)this + 8;
  *(int *)((int)this + 0x178) = (int)this + 0xf8;
  local_74 = 0x40;
  local_70 = 0x40;
  piVar10 = (int *)(param_1 + 0x184);
  piVar8 = (int *)((int)this + 0x1b4);
  do {
    if (*piVar10 == 1) {
      iVar11 = *(int *)(param_1 + 0x88);
      if (iVar11 != 0) {
        local_60 = *(double *)(iVar11 + -0x20 + local_70);
        local_58 = *(double *)(iVar11 + local_70);
        iVar12 = *(int *)((int)this + 0x88);
        *(undefined8 *)(iVar12 + -0x40 + local_74) = *(undefined8 *)(iVar11 + -0x40 + local_70);
        *(double *)(iVar12 + -0x20 + local_74) = local_60;
        *(double *)(iVar12 + local_74) = local_58;
      }
      iVar11 = *(int *)(param_1 + 0x178);
      if (iVar11 != 0) {
        uVar1 = *(undefined8 *)(iVar11 + -0x20 + local_70);
        uVar2 = *(undefined8 *)(iVar11 + local_70);
        iVar12 = *(int *)((int)this + 0x178);
        *(undefined8 *)(iVar12 + -0x40 + local_74) = *(undefined8 *)(iVar11 + -0x40 + local_70);
        *(undefined8 *)(iVar12 + -0x20 + local_74) = uVar1;
        *(undefined8 *)(iVar12 + local_74) = uVar2;
      }
      piVar8[-6] = piVar10[6];
      *piVar8 = piVar10[0xc];
      piVar8[-0xc] = *piVar10;
      piVar8[0xc] = piVar10[0x18];
      piVar8[6] = piVar10[0x12];
      piVar8[-3] = piVar10[9];
      piVar8[3] = piVar10[0xf];
      piVar8[-9] = piVar10[3];
      piVar8[0xf] = piVar10[0x1b];
      piVar8[9] = piVar10[0x15];
      local_78 = local_78 + 1;
      piVar8 = piVar8 + 1;
      local_74 = local_74 + 8;
    }
    local_70 = local_70 + 8;
    piVar10 = piVar10 + 1;
  } while (local_70 < 0x58);
  local_70 = 0x40;
  local_74 = local_78 * 8 + 0x40;
  piVar8 = (int *)((int)this + local_78 * 4 + 0x1b4);
  piVar10 = (int *)(param_1 + 0x184);
  do {
    if (*piVar10 == 2) {
      iVar11 = *(int *)(param_1 + 0x88);
      if (iVar11 != 0) {
        uVar1 = *(undefined8 *)(local_70 + -0x20 + iVar11);
        uVar2 = *(undefined8 *)(local_70 + iVar11);
        iVar12 = *(int *)((int)this + 0x88);
        *(undefined8 *)(local_74 + -0x40 + iVar12) = *(undefined8 *)(local_70 + -0x40 + iVar11);
        *(undefined8 *)(local_74 + -0x20 + iVar12) = uVar1;
        *(undefined8 *)(local_74 + iVar12) = uVar2;
      }
      iVar11 = *(int *)(param_1 + 0x178);
      if (iVar11 != 0) {
        local_60 = *(double *)(local_70 + -0x20 + iVar11);
        local_58 = *(double *)(local_70 + iVar11);
        iVar12 = *(int *)((int)this + 0x178);
        *(undefined8 *)(local_74 + -0x40 + iVar12) = *(undefined8 *)(local_70 + -0x40 + iVar11);
        *(double *)(local_74 + -0x20 + iVar12) = local_60;
        *(double *)(local_74 + iVar12) = local_58;
      }
      piVar8[-6] = piVar10[6];
      *piVar8 = piVar10[0xc];
      piVar8[-0xc] = *piVar10;
      piVar8[0xc] = piVar10[0x18];
      piVar8[6] = piVar10[0x12];
      piVar8[-3] = piVar10[9];
      piVar8[3] = piVar10[0xf];
      piVar8[-9] = piVar10[3];
      piVar8[0xf] = piVar10[0x1b];
      piVar8[9] = piVar10[0x15];
      local_78 = local_78 + 1;
      piVar8 = piVar8 + 1;
      local_74 = local_74 + 8;
    }
    local_70 = local_70 + 8;
    piVar10 = piVar10 + 1;
  } while (local_70 < 0x58);
  piVar10 = (int *)(param_1 + 0x184);
  local_74 = local_78 * 8 + 0x40;
  piVar8 = (int *)((int)this + local_78 * 4 + 0x1b4);
  local_70 = 0x40;
  do {
    if (*piVar10 == 0) {
      iVar11 = *(int *)(param_1 + 0x88);
      if (iVar11 != 0) {
        uVar1 = *(undefined8 *)(local_70 + -0x20 + iVar11);
        uVar2 = *(undefined8 *)(local_70 + iVar11);
        iVar12 = *(int *)((int)this + 0x88);
        *(undefined8 *)(local_74 + -0x40 + iVar12) = *(undefined8 *)(local_70 + -0x40 + iVar11);
        *(undefined8 *)(local_74 + -0x20 + iVar12) = uVar1;
        *(undefined8 *)(local_74 + iVar12) = uVar2;
      }
      iVar11 = *(int *)(param_1 + 0x178);
      if (iVar11 != 0) {
        local_60 = *(double *)(local_70 + -0x20 + iVar11);
        local_58 = *(double *)(local_70 + iVar11);
        iVar12 = *(int *)((int)this + 0x178);
        *(undefined8 *)(local_74 + -0x40 + iVar12) = *(undefined8 *)(local_70 + -0x40 + iVar11);
        *(double *)(local_74 + -0x20 + iVar12) = local_60;
        *(double *)(local_74 + iVar12) = local_58;
      }
      piVar8[-6] = piVar10[6];
      *piVar8 = piVar10[0xc];
      piVar8[-0xc] = *piVar10;
      piVar8[0xc] = piVar10[0x18];
      piVar8[6] = piVar10[0x12];
      piVar8[-3] = piVar10[9];
      piVar8[3] = piVar10[0xf];
      piVar8[-9] = piVar10[3];
      piVar8[0xf] = piVar10[0x1b];
      piVar8[9] = piVar10[0x15];
      piVar8 = piVar8 + 1;
      local_74 = local_74 + 8;
    }
    local_70 = local_70 + 8;
    piVar10 = piVar10 + 1;
  } while (local_70 < 0x58);
  if (*(int *)(param_1 + 0x88) == 0) {
    *(undefined4 *)((int)this + 0x88) = 0;
  }
  else {
    pdVar3 = *(double **)((int)this + 0x88);
    local_68 = *pdVar3;
    local_60 = pdVar3[4];
    local_58 = pdVar3[8];
    local_48 = pdVar3[1];
    local_40 = pdVar3[5];
    local_38 = pdVar3[9];
    FUN_0052fb90(&local_28,&local_68,&local_48);
    iVar11 = *(int *)((int)this + 0x88);
    *(double *)(iVar11 + 0x10) = local_28;
    *(double *)(iVar11 + 0x30) = local_20;
    *(double *)(iVar11 + 0x50) = local_18;
    iVar11 = *(int *)(param_1 + 0x88);
    iVar12 = *(int *)((int)this + 0x88);
    uVar1 = *(undefined8 *)(iVar11 + 0x68);
    uVar4 = *(undefined4 *)(iVar11 + 0x70);
    uVar5 = *(undefined4 *)(iVar11 + 0x74);
    *(undefined8 *)(iVar12 + 0x60) = *(undefined8 *)(iVar11 + 0x60);
    *(undefined8 *)(iVar12 + 0x68) = uVar1;
    *(undefined4 *)(iVar12 + 0x70) = uVar4;
    *(undefined4 *)(iVar12 + 0x74) = uVar5;
  }
  if (*(int *)(param_1 + 0x178) == 0) {
    *(undefined4 *)((int)this + 0x178) = 0;
  }
  else {
    pdVar3 = *(double **)((int)this + 0x178);
    local_48 = *pdVar3;
    local_40 = pdVar3[4];
    local_38 = pdVar3[8];
    local_28 = pdVar3[1];
    local_20 = pdVar3[5];
    local_18 = pdVar3[9];
    FUN_0052fb90(&local_68,&local_48,&local_28);
    iVar11 = *(int *)((int)this + 0x178);
    *(double *)(iVar11 + 0x10) = local_68;
    *(double *)(iVar11 + 0x30) = local_60;
    *(double *)(iVar11 + 0x50) = local_58;
    iVar11 = *(int *)(param_1 + 0x178);
    iVar12 = *(int *)((int)this + 0x178);
    uVar1 = *(undefined8 *)(iVar11 + 0x68);
    uVar4 = *(undefined4 *)(iVar11 + 0x70);
    uVar5 = *(undefined4 *)(iVar11 + 0x74);
    *(undefined8 *)(iVar12 + 0x60) = *(undefined8 *)(iVar11 + 0x60);
    *(undefined8 *)(iVar12 + 0x68) = uVar1;
    *(undefined4 *)(iVar12 + 0x70) = uVar4;
    *(undefined4 *)(iVar12 + 0x74) = uVar5;
  }
  if (*(int *)(param_1 + 0xf0) != 0) {
    iVar12 = 0x40;
    local_78 = 0;
    iVar11 = 0x40;
    piVar10 = (int *)(param_1 + 400);
    piVar8 = (int *)((int)this + 0x1c0);
    do {
      piVar9 = piVar8;
      if (*piVar10 == 1) {
        iVar6 = *(int *)(param_1 + 0xf0);
        piVar9 = piVar8 + 1;
        uVar1 = *(undefined8 *)(iVar6 + -0x20 + iVar11);
        uVar2 = *(undefined8 *)(iVar6 + iVar11);
        iVar7 = *(int *)((int)this + 0xf0);
        *(undefined8 *)(iVar7 + -0x40 + iVar12) = *(undefined8 *)(iVar6 + -0x40 + iVar11);
        *(undefined8 *)(iVar7 + -0x20 + iVar12) = uVar1;
        *(undefined8 *)(iVar7 + iVar12) = uVar2;
        piVar8[-6] = piVar10[6];
        *piVar8 = piVar10[0xc];
        piVar8[-0xc] = *piVar10;
        piVar8[0xc] = piVar10[0x18];
        piVar8[6] = piVar10[0x12];
        local_78 = local_78 + 1;
        iVar12 = iVar12 + 8;
      }
      iVar11 = iVar11 + 8;
      piVar10 = piVar10 + 1;
      piVar8 = piVar9;
    } while (iVar11 < 0x58);
    iVar12 = 0x40;
    piVar10 = (int *)(param_1 + 400);
    iVar11 = local_78 * 8 + 0x40;
    piVar8 = (int *)((int)this + local_78 * 4 + 0x1c0);
    do {
      piVar9 = piVar8;
      if (*piVar10 == 2) {
        iVar6 = *(int *)(param_1 + 0xf0);
        piVar9 = piVar8 + 1;
        uVar1 = *(undefined8 *)(iVar12 + -0x20 + iVar6);
        uVar2 = *(undefined8 *)(iVar12 + iVar6);
        iVar7 = *(int *)((int)this + 0xf0);
        *(undefined8 *)(iVar11 + -0x40 + iVar7) = *(undefined8 *)(iVar12 + -0x40 + iVar6);
        *(undefined8 *)(iVar11 + -0x20 + iVar7) = uVar1;
        *(undefined8 *)(iVar11 + iVar7) = uVar2;
        piVar8[-6] = piVar10[6];
        *piVar8 = piVar10[0xc];
        piVar8[-0xc] = *piVar10;
        piVar8[0xc] = piVar10[0x18];
        piVar8[6] = piVar10[0x12];
        local_78 = local_78 + 1;
        iVar11 = iVar11 + 8;
      }
      iVar12 = iVar12 + 8;
      piVar10 = piVar10 + 1;
      piVar8 = piVar9;
    } while (iVar12 < 0x58);
    iVar12 = 0x40;
    piVar10 = (int *)(param_1 + 400);
    iVar11 = local_78 * 8 + 0x40;
    piVar8 = (int *)((int)this + local_78 * 4 + 0x1c0);
    do {
      piVar9 = piVar8;
      if (*piVar10 == 0) {
        iVar6 = *(int *)(param_1 + 0xf0);
        piVar9 = piVar8 + 1;
        iVar11 = iVar11 + 8;
        uVar1 = *(undefined8 *)(iVar6 + -0x20 + iVar12);
        uVar2 = *(undefined8 *)(iVar6 + iVar12);
        iVar7 = *(int *)((int)this + 0xf0);
        *(undefined8 *)(iVar7 + -0x48 + iVar11) = *(undefined8 *)(iVar6 + -0x40 + iVar12);
        *(undefined8 *)(iVar7 + -0x28 + iVar11) = uVar1;
        *(undefined8 *)(iVar7 + -8 + iVar11) = uVar2;
        piVar8[-6] = piVar10[6];
        *piVar8 = piVar10[0xc];
        piVar8[-0xc] = *piVar10;
        piVar8[0xc] = piVar10[0x18];
        piVar8[6] = piVar10[0x12];
      }
      iVar12 = iVar12 + 8;
      piVar10 = piVar10 + 1;
      piVar8 = piVar9;
    } while (iVar12 < 0x58);
    pdVar3 = *(double **)((int)this + 0xf0);
    local_48 = *pdVar3;
    local_40 = pdVar3[4];
    local_38 = pdVar3[8];
    local_28 = pdVar3[1];
    local_20 = pdVar3[5];
    local_18 = pdVar3[9];
    FUN_0052fb90(&local_68,&local_48,&local_28);
    iVar11 = *(int *)((int)this + 0xf0);
    *(double *)(iVar11 + 0x10) = local_68;
    *(double *)(iVar11 + 0x30) = local_60;
    *(double *)(iVar11 + 0x50) = local_58;
    return;
  }
  *(undefined4 *)((int)this + 0xf0) = 0;
  return;
}


