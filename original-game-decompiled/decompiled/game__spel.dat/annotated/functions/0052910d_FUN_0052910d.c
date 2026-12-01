
/* ==== FUN_0052910d @ 0052910d ==== 
 * signature: undefined __thiscall FUN_0052910d(void * this, int param_1)
 * body: 0052910d-0052910f
 */

void __thiscall FUN_0052910d(void *this,int param_1)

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
  int iStack_78;
  int iStack_74;
  int iStack_70;
  double dStack_68;
  double dStack_60;
  double dStack_58;
  double dStack_48;
  double dStack_40;
  double dStack_38;
  double dStack_28;
  double dStack_20;
  double dStack_18;
  
  iStack_78 = 0;
  *(int *)((int)this + 0xf0) = (int)this + 0x90;
  *(int *)((int)this + 0x88) = (int)this + 8;
  *(int *)((int)this + 0x178) = (int)this + 0xf8;
  iStack_74 = 0x40;
  iStack_70 = 0x40;
  piVar10 = (int *)(param_1 + 0x184);
  piVar8 = (int *)((int)this + 0x1b4);
  do {
    if (*piVar10 == 1) {
      iVar11 = *(int *)(param_1 + 0x88);
      if (iVar11 != 0) {
        dStack_60 = *(double *)(iVar11 + -0x20 + iStack_70);
        dStack_58 = *(double *)(iVar11 + iStack_70);
        iVar12 = *(int *)((int)this + 0x88);
        *(undefined8 *)(iVar12 + -0x40 + iStack_74) = *(undefined8 *)(iVar11 + -0x40 + iStack_70);
        *(double *)(iVar12 + -0x20 + iStack_74) = dStack_60;
        *(double *)(iVar12 + iStack_74) = dStack_58;
      }
      iVar11 = *(int *)(param_1 + 0x178);
      if (iVar11 != 0) {
        uVar1 = *(undefined8 *)(iVar11 + -0x20 + iStack_70);
        uVar2 = *(undefined8 *)(iVar11 + iStack_70);
        iVar12 = *(int *)((int)this + 0x178);
        *(undefined8 *)(iVar12 + -0x40 + iStack_74) = *(undefined8 *)(iVar11 + -0x40 + iStack_70);
        *(undefined8 *)(iVar12 + -0x20 + iStack_74) = uVar1;
        *(undefined8 *)(iVar12 + iStack_74) = uVar2;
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
      iStack_78 = iStack_78 + 1;
      piVar8 = piVar8 + 1;
      iStack_74 = iStack_74 + 8;
    }
    iStack_70 = iStack_70 + 8;
    piVar10 = piVar10 + 1;
  } while (iStack_70 < 0x58);
  iStack_70 = 0x40;
  iStack_74 = iStack_78 * 8 + 0x40;
  piVar8 = (int *)((int)this + iStack_78 * 4 + 0x1b4);
  piVar10 = (int *)(param_1 + 0x184);
  do {
    if (*piVar10 == 2) {
      iVar11 = *(int *)(param_1 + 0x88);
      if (iVar11 != 0) {
        uVar1 = *(undefined8 *)(iStack_70 + -0x20 + iVar11);
        uVar2 = *(undefined8 *)(iStack_70 + iVar11);
        iVar12 = *(int *)((int)this + 0x88);
        *(undefined8 *)(iStack_74 + -0x40 + iVar12) = *(undefined8 *)(iStack_70 + -0x40 + iVar11);
        *(undefined8 *)(iStack_74 + -0x20 + iVar12) = uVar1;
        *(undefined8 *)(iStack_74 + iVar12) = uVar2;
      }
      iVar11 = *(int *)(param_1 + 0x178);
      if (iVar11 != 0) {
        dStack_60 = *(double *)(iStack_70 + -0x20 + iVar11);
        dStack_58 = *(double *)(iStack_70 + iVar11);
        iVar12 = *(int *)((int)this + 0x178);
        *(undefined8 *)(iStack_74 + -0x40 + iVar12) = *(undefined8 *)(iStack_70 + -0x40 + iVar11);
        *(double *)(iStack_74 + -0x20 + iVar12) = dStack_60;
        *(double *)(iStack_74 + iVar12) = dStack_58;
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
      iStack_78 = iStack_78 + 1;
      piVar8 = piVar8 + 1;
      iStack_74 = iStack_74 + 8;
    }
    iStack_70 = iStack_70 + 8;
    piVar10 = piVar10 + 1;
  } while (iStack_70 < 0x58);
  piVar10 = (int *)(param_1 + 0x184);
  iStack_74 = iStack_78 * 8 + 0x40;
  piVar8 = (int *)((int)this + iStack_78 * 4 + 0x1b4);
  iStack_70 = 0x40;
  do {
    if (*piVar10 == 0) {
      iVar11 = *(int *)(param_1 + 0x88);
      if (iVar11 != 0) {
        uVar1 = *(undefined8 *)(iStack_70 + -0x20 + iVar11);
        uVar2 = *(undefined8 *)(iStack_70 + iVar11);
        iVar12 = *(int *)((int)this + 0x88);
        *(undefined8 *)(iStack_74 + -0x40 + iVar12) = *(undefined8 *)(iStack_70 + -0x40 + iVar11);
        *(undefined8 *)(iStack_74 + -0x20 + iVar12) = uVar1;
        *(undefined8 *)(iStack_74 + iVar12) = uVar2;
      }
      iVar11 = *(int *)(param_1 + 0x178);
      if (iVar11 != 0) {
        dStack_60 = *(double *)(iStack_70 + -0x20 + iVar11);
        dStack_58 = *(double *)(iStack_70 + iVar11);
        iVar12 = *(int *)((int)this + 0x178);
        *(undefined8 *)(iStack_74 + -0x40 + iVar12) = *(undefined8 *)(iStack_70 + -0x40 + iVar11);
        *(double *)(iStack_74 + -0x20 + iVar12) = dStack_60;
        *(double *)(iStack_74 + iVar12) = dStack_58;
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
      iStack_74 = iStack_74 + 8;
    }
    iStack_70 = iStack_70 + 8;
    piVar10 = piVar10 + 1;
  } while (iStack_70 < 0x58);
  if (*(int *)(param_1 + 0x88) == 0) {
    *(undefined4 *)((int)this + 0x88) = 0;
  }
  else {
    pdVar3 = *(double **)((int)this + 0x88);
    dStack_68 = *pdVar3;
    dStack_60 = pdVar3[4];
    dStack_58 = pdVar3[8];
    dStack_48 = pdVar3[1];
    dStack_40 = pdVar3[5];
    dStack_38 = pdVar3[9];
    FUN_0052fb90(&dStack_28,&dStack_68,&dStack_48);
    iVar11 = *(int *)((int)this + 0x88);
    *(double *)(iVar11 + 0x10) = dStack_28;
    *(double *)(iVar11 + 0x30) = dStack_20;
    *(double *)(iVar11 + 0x50) = dStack_18;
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
    dStack_48 = *pdVar3;
    dStack_40 = pdVar3[4];
    dStack_38 = pdVar3[8];
    dStack_28 = pdVar3[1];
    dStack_20 = pdVar3[5];
    dStack_18 = pdVar3[9];
    FUN_0052fb90(&dStack_68,&dStack_48,&dStack_28);
    iVar11 = *(int *)((int)this + 0x178);
    *(double *)(iVar11 + 0x10) = dStack_68;
    *(double *)(iVar11 + 0x30) = dStack_60;
    *(double *)(iVar11 + 0x50) = dStack_58;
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
    iStack_78 = 0;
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
        iStack_78 = iStack_78 + 1;
        iVar12 = iVar12 + 8;
      }
      iVar11 = iVar11 + 8;
      piVar10 = piVar10 + 1;
      piVar8 = piVar9;
    } while (iVar11 < 0x58);
    iVar12 = 0x40;
    piVar10 = (int *)(param_1 + 400);
    iVar11 = iStack_78 * 8 + 0x40;
    piVar8 = (int *)((int)this + iStack_78 * 4 + 0x1c0);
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
        iStack_78 = iStack_78 + 1;
        iVar11 = iVar11 + 8;
      }
      iVar12 = iVar12 + 8;
      piVar10 = piVar10 + 1;
      piVar8 = piVar9;
    } while (iVar12 < 0x58);
    iVar12 = 0x40;
    piVar10 = (int *)(param_1 + 400);
    iVar11 = iStack_78 * 8 + 0x40;
    piVar8 = (int *)((int)this + iStack_78 * 4 + 0x1c0);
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
    dStack_48 = *pdVar3;
    dStack_40 = pdVar3[4];
    dStack_38 = pdVar3[8];
    dStack_28 = pdVar3[1];
    dStack_20 = pdVar3[5];
    dStack_18 = pdVar3[9];
    FUN_0052fb90(&dStack_68,&dStack_48,&dStack_28);
    iVar11 = *(int *)((int)this + 0xf0);
    *(double *)(iVar11 + 0x10) = dStack_68;
    *(double *)(iVar11 + 0x30) = dStack_60;
    *(double *)(iVar11 + 0x50) = dStack_58;
    return;
  }
  *(undefined4 *)((int)this + 0xf0) = 0;
  return;
}


