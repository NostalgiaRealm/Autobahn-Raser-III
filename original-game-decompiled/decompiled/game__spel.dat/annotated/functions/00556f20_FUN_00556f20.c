
/* ==== FUN_00556f20 @ 00556f20 ==== 
 * signature: undefined __fastcall FUN_00556f20(int param_1)
 * body: 00556f20-005571fb
 */

void __fastcall FUN_00556f20(int param_1)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  float10 fVar11;
  int local_40;
  undefined8 local_38;
  double local_28;
  double local_20;
  int local_18;
  int iStack_14;
  
  *(undefined4 *)(param_1 + 0x18) = 0;
  uVar9 = (uint)*(ushort *)(param_1 + 0x22);
  *(uint *)(param_1 + 4) = uVar9;
  puVar5 = FUN_00529b50(uVar9 + 1,8);
  *(undefined4 **)(param_1 + 0x1c) = puVar5;
  *(undefined2 *)((int)puVar5 + 2) = 1;
  iVar8 = 1;
  local_40 = 0;
  if (uVar9 != 0) {
    do {
      piVar1 = *(int **)(*(int *)(param_1 + 0x24) + local_40 * 4);
      piVar6 = operator_new(0x40);
      if (piVar6 == (int *)0x0) {
        piVar6 = (int *)0x0;
      }
      else {
        piVar10 = piVar6;
        for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {
          *piVar10 = 0;
          piVar10 = piVar10 + 1;
        }
      }
      if (*(ushort *)(param_1 + 0x94) <= *(ushort *)(param_1 + 0x96)) {
        FUN_0052a190((ushort *)(param_1 + 0x94));
      }
      *(int **)(*(int *)(param_1 + 0x98) + (uint)*(ushort *)(param_1 + 0x96) * 4) = piVar6;
      *(short *)(param_1 + 0x96) = *(short *)(param_1 + 0x96) + 1;
      FUN_00544b20(piVar1,&local_28,(double *)&local_38);
      FUN_00544bc0(piVar1,&local_28,(double *)&local_38,(double *)0x0);
      if ((float10)local_28 - (float10)local_38 < (float10)*(float *)(param_1 + 0x38)) {
        *(float *)(param_1 + 0x38) = (float)((float10)local_28 - (float10)local_38);
      }
      if ((float10)*(float *)(param_1 + 0x48) < (float10)local_28 + (float10)local_38) {
        *(float *)(param_1 + 0x48) = (float)((float10)local_28 + (float10)local_38);
      }
      if ((float10)local_20 - (float10)local_38 < (float10)*(float *)(param_1 + 0x3c)) {
        *(float *)(param_1 + 0x3c) = (float)((float10)local_20 - (float10)local_38);
      }
      if ((float10)*(float *)(param_1 + 0x4c) < (float10)local_20 + (float10)local_38) {
        *(float *)(param_1 + 0x4c) = (float)((float10)local_20 + (float10)local_38);
      }
      fVar11 = (float10)(double)CONCAT44(iStack_14,local_18) - (float10)local_38;
      if (fVar11 < (float10)*(float *)(param_1 + 0x40)) {
        *(float *)(param_1 + 0x40) = (float)fVar11;
      }
      fVar11 = (float10)(double)CONCAT44(iStack_14,local_18) + (float10)local_38;
      if ((float10)*(float *)(param_1 + 0x50) < fVar11) {
        *(float *)(param_1 + 0x50) = (float)fVar11;
      }
      piVar6[10] = (int)local_38;
      piVar6[0xb] = local_38._4_4_;
      *(double *)(piVar6 + 2) = local_28;
      *(double *)(piVar6 + 4) = local_20;
      piVar6[6] = local_18;
      piVar6[7] = iStack_14;
      *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 0x40;
      piVar6[0xd] = (int)piVar1;
      piVar6[0xe] = 0;
      piVar6[0xf] = 0;
      *piVar6 = iVar8;
      *(short *)(*(int *)(param_1 + 0x1c) + iVar8 * 8) = (short)iVar8 + -1;
      *(short *)(*(int *)(param_1 + 0x1c) + 2 + iVar8 * 8) = (short)iVar8 + 1;
      *(int **)(*(int *)(param_1 + 0x1c) + 4 + iVar8 * 8) = piVar6;
      if (*(double *)(param_1 + 0x10) == 0.0) {
        *(int *)(param_1 + 0x10) = piVar6[10];
        *(int *)(param_1 + 0x14) = piVar6[0xb];
      }
      else if (*(double *)(piVar6 + 10) < *(double *)(param_1 + 0x10)) {
        *(int *)(param_1 + 0x10) = piVar6[10];
        *(int *)(param_1 + 0x14) = piVar6[0xb];
      }
      if (*(ushort *)(param_1 + 0x30) <= *(ushort *)(param_1 + 0x32)) {
        FUN_0052a190((ushort *)(param_1 + 0x30));
      }
      *(int **)(*(int *)(param_1 + 0x34) + (uint)*(ushort *)(param_1 + 0x32) * 4) = piVar6;
      *(short *)(param_1 + 0x32) = *(short *)(param_1 + 0x32) + 1;
      iVar8 = iVar8 + 1;
      local_40 = local_40 + 1;
    } while (local_40 < (int)uVar9);
  }
  *(undefined2 *)(*(int *)(param_1 + 0x1c) + -6 + iVar8 * 8) = 0;
  if (1 < local_40) {
    fVar2 = *(float *)(param_1 + 0x48) - *(float *)(param_1 + 0x38);
    fVar3 = *(float *)(param_1 + 0x4c) - *(float *)(param_1 + 0x3c);
    fVar4 = *(float *)(param_1 + 0x50) - *(float *)(param_1 + 0x40);
    if (fVar2 < fVar3) {
      if (fVar4 <= fVar3) {
        *(undefined4 *)(param_1 + 0x58) = 1;
        return;
      }
      *(undefined4 *)(param_1 + 0x58) = 2;
      return;
    }
    if (fVar2 < fVar4) {
      *(undefined4 *)(param_1 + 0x58) = 2;
      return;
    }
    *(undefined4 *)(param_1 + 0x58) = 0;
  }
  return;
}


