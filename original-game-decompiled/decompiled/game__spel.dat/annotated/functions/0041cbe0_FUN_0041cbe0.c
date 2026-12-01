
/* ==== FUN_0041cbe0 @ 0041cbe0 ==== 
 * signature: uint __cdecl FUN_0041cbe0(undefined4 * param_1, uint param_2)
 * body: 0041cbe0-0041cf13
 */

uint __cdecl FUN_0041cbe0(undefined4 *param_1,uint param_2)

{
  uint uVar1;
  undefined2 extraout_var;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  int unaff_EBX;
  int iVar6;
  undefined4 unaff_EBP;
  int iVar7;
  undefined4 *puVar8;
  float10 fVar9;
  float10 fVar10;
  undefined4 local_64;
  float local_60;
  undefined4 local_5c;
  undefined4 local_58;
  float local_54 [3];
  float afStack_48 [17];
  int iStack_4;
  
  iVar7 = 0;
  local_58 = 0;
  local_54[0] = 0.0;
  local_54[1] = 0.0;
  local_64 = 0;
  local_60 = 0.0;
  local_5c = 0;
  uVar1 = FUN_005a7c65();
  if ((int)uVar1 % 10 < 8) {
    return (int)uVar1 / 10;
  }
  fVar9 = FUN_004aa1d0(0x76d660);
  fVar9 = (float10)1.0 / fVar9;
  fVar10 = (float10)15.0;
  if (fVar9 < fVar10) {
    return CONCAT22(extraout_var,
                    (ushort)(fVar9 < fVar10) << 8 | (ushort)(NAN(fVar9) || NAN(fVar10)) << 10 |
                    (ushort)(fVar9 == fVar10) << 0xe);
  }
  iVar2 = FUN_00414140((int)param_1);
  if (iVar2 == -1) {
    return 0xffffffff;
  }
  uVar1 = FUN_004aae90(param_2);
  iVar6 = (int)param_1 * 0xf0;
  iVar2 = *(int *)(iVar6 + 0x50 + DAT_00770c00);
  if (iVar2 == 0) {
    if (DAT_00756698 == 0) {
      param_2 = (uint)(DAT_00756704 == 1);
    }
    else {
      param_2 = (uint)(DAT_00756704 != 1);
    }
LAB_0041ccf1:
    iVar7 = *(int *)(DAT_00770cb0 + 0xf4 + uVar1 * 0x994);
  }
  else {
    if (iVar2 == 1) {
      if (DAT_00756698 == 0) {
        param_2 = (uint)(DAT_00756704 != 1);
      }
      else {
        param_2 = (uint)(DAT_00756704 == 1);
      }
    }
    else {
      if (iVar2 == 0) goto LAB_0041ccf1;
      if (iVar2 != 1) goto LAB_0041cd4a;
    }
    iVar7 = *(int *)(DAT_00770cb0 + 0xf8 + uVar1 * 0x994);
  }
  if (iVar7 < 2) {
    return uVar1 * 0x265;
  }
  uVar3 = FUN_005a7c65();
  iVar7 = (int)uVar3 % iVar7;
LAB_0041cd4a:
  iVar4 = FUN_004aa7f0(uVar1,iVar7,iVar2);
  uVar3 = DAT_00770c68;
  if ((*(byte *)(iVar4 * 0x50 + DAT_00770c68) & 4) != 0) {
    *(undefined4 *)(iVar6 + 0x5c + DAT_00770c00) = 0;
    return uVar3;
  }
  iVar4 = FUN_0041d0b0((int)param_1,uVar1);
  if (iVar4 == 0) {
    *(undefined4 *)(iVar6 + 0x5c + DAT_00770c00) = 0;
    return 0;
  }
  FUN_004aac70((int)param_1);
  puVar5 = (undefined4 *)FUN_004aa780(local_54 + 2,uVar1,iVar7,iVar2);
  local_64 = *puVar5;
  local_60 = (float)puVar5[1] + 2.0;
  local_5c = puVar5[2];
  fVar10 = FUN_004aa900(uVar1,param_2);
  local_54[0] = (float)fVar10;
  (**(code **)(**(int **)(iVar6 + 0x10 + DAT_00770c00) + 0x10))(&local_64,&local_58);
  iVar7 = DAT_00795e80 + *(int *)(iVar6 + 0x24 + DAT_00770c00) * 0xa9;
  puVar5 = (undefined4 *)FUN_004a4a00(*(void **)(iVar6 + 0x10 + DAT_00770c00),local_54);
  *(undefined4 *)(iVar7 + 0x50) = *puVar5;
  *(undefined4 *)(iVar7 + 0x54) = puVar5[1];
  *(undefined4 *)(iVar7 + 0x58) = puVar5[2];
  iVar2 = DAT_00795e80 + *(int *)(iVar6 + 0x24 + DAT_00770c00) * 0xa9;
  puVar5 = (undefined4 *)FUN_004a4a50(*(void **)(iVar6 + 0x10 + DAT_00770c00),afStack_48);
  puVar8 = (undefined4 *)(iVar2 + 0x10);
  for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar8 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar8 = puVar8 + 1;
  }
  *(uint *)(iVar6 + 0x38 + DAT_00770c00) = uVar1;
  *(uint *)(iVar6 + 0x34 + DAT_00770c00) = uVar1;
  *(undefined4 *)(iVar6 + 0x3c + DAT_00770c00) = unaff_EBP;
  FUN_004aabf0(iStack_4);
  *(undefined4 *)(iVar6 + 0x5c + DAT_00770c00) = 1;
  FUN_00524950(*(void **)(*(int *)(iVar6 + 0x10 + DAT_00770c00) + 8),1);
  (&DAT_0062c95c)[unaff_EBX * 0xe] = 0;
  *(undefined4 *)(&DAT_0062c978 + unaff_EBX * 0x38) = 0;
  return unaff_EBX * 0x38;
}


