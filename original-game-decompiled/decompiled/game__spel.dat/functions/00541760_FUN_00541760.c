
/* ==== FUN_00541760 @ 00541760 ==== 
 * signature: undefined __fastcall FUN_00541760(int param_1)
 * body: 00541760-00541868
 */

void __fastcall FUN_00541760(int param_1)

{
  undefined8 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  int *piVar9;
  int iVar10;
  undefined4 local_30;
  undefined4 uStack_2c;
  double local_20;
  undefined4 local_18;
  undefined4 uStack_14;
  
  iVar10 = *(int *)(param_1 + 0x20);
  if (iVar10 != 0) {
    iVar2 = *(int *)(param_1 + 0x28);
    uVar3 = *(undefined4 *)(iVar10 + 0x198);
    uVar1 = *(undefined8 *)(iVar10 + 400);
    uVar4 = *(undefined4 *)(iVar10 + 0x19c);
    *(undefined8 *)(iVar2 + 0x188) = *(undefined8 *)(iVar10 + 0x188);
    *(undefined8 *)(iVar2 + 400) = uVar1;
    *(undefined4 *)(iVar2 + 0x198) = uVar3;
    *(undefined4 *)(iVar2 + 0x19c) = uVar4;
    return;
  }
  iVar10 = *(int *)(param_1 + 0x18);
  dVar5 = 0.0;
  dVar6 = 1e-19;
  local_20 = 0.0;
  local_18 = 0;
  uStack_14 = 0;
  dVar7 = 0.0;
  if (0 < iVar10) {
    piVar9 = *(int **)(param_1 + 0x1c);
    do {
      iVar2 = *piVar9;
      piVar9 = piVar9 + 1;
      iVar10 = iVar10 + -1;
      dVar8 = (double)*(float *)(iVar2 + 0x20);
      local_20 = dVar8 * *(double *)(iVar2 + 400) + local_20;
      dVar7 = dVar8 * *(double *)(iVar2 + 0x198) + (double)CONCAT44(uStack_14,local_18);
      local_30 = SUB84(dVar7,0);
      local_18 = local_30;
      uStack_2c = (undefined4)((ulonglong)dVar7 >> 0x20);
      uStack_14 = uStack_2c;
      dVar5 = dVar8 * *(double *)(iVar2 + 0x188) + dVar5;
      dVar6 = dVar8 + dVar6;
    } while (iVar10 != 0);
  }
  dVar6 = 1.0 / dVar6;
  iVar10 = *(int *)(param_1 + 0x28);
  *(double *)(iVar10 + 0x188) = dVar6 * dVar5;
  *(double *)(iVar10 + 400) = local_20 * dVar6;
  *(double *)(iVar10 + 0x198) = dVar7 * dVar6;
  return;
}


