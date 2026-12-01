
/* ==== FUN_004cc568 @ 004cc568 ==== 
 * signature: undefined __register FUN_004cc568(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 004cc568-004cc6d2;004cc6ec-004cc6f2
 */

void FUN_004cc568(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  HDC pHVar2;
  uint uVar3;
  uint uVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  undefined4 extraout_ECX_06;
  undefined4 extraout_ECX_07;
  undefined4 extraout_ECX_08;
  undefined4 extraout_ECX_09;
  undefined4 extraout_ECX_10;
  undefined4 extraout_ECX_11;
  undefined4 extraout_ECX_12;
  undefined4 extraout_ECX_13;
  undefined4 uVar5;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  undefined4 extraout_EDX_04;
  undefined4 extraout_EDX_05;
  undefined4 extraout_EDX_06;
  undefined4 extraout_EDX_07;
  undefined4 extraout_EDX_08;
  undefined4 extraout_EDX_09;
  undefined4 extraout_EDX_10;
  undefined4 extraout_EDX_11;
  undefined4 extraout_EDX_12;
  undefined4 extraout_EDX_13;
  undefined4 uVar6;
  int iVar7;
  undefined4 *in_FS_OFFSET;
  byte bVar8;
  int iVar9;
  undefined4 uStack_58;
  code *pcStack_54;
  undefined1 *puStack_50;
  int local_30;
  int local_2c;
  uint local_28;
  uint local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int *local_8;
  
  bVar8 = 0;
  puStack_50 = &stack0xfffffffc;
  pcStack_54 = thunk_FUN_00403668;
  uStack_58 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_58;
  iVar9 = 0x70;
  local_8 = param_1;
  piVar1 = FUN_0042537c(0,param_2,param_3);
  pHVar2 = (HDC)FUN_00424de0((int)piVar1);
  local_c = GetDeviceCaps(pHVar2,iVar9);
  iVar9 = 0x58;
  piVar1 = FUN_0042537c(local_c,extraout_EDX,extraout_ECX);
  pHVar2 = (HDC)FUN_00424de0((int)piVar1);
  uVar3 = GetDeviceCaps(pHVar2,iVar9);
  local_10 = (int)uVar3 >> 1;
  if (local_10 < 0) {
    local_10 = local_10 + (uint)((uVar3 & 1) != 0);
  }
  local_30 = local_10;
  if (local_10 < local_c) {
    local_30 = local_c;
  }
  iVar9 = 0x71;
  piVar1 = FUN_0042537c(local_30,extraout_EDX_00,extraout_ECX_00);
  pHVar2 = (HDC)FUN_00424de0((int)piVar1);
  local_14 = GetDeviceCaps(pHVar2,iVar9);
  iVar9 = 0x5a;
  piVar1 = FUN_0042537c(local_14,extraout_EDX_01,extraout_ECX_01);
  pHVar2 = (HDC)FUN_00424de0((int)piVar1);
  uVar3 = GetDeviceCaps(pHVar2,iVar9);
  local_18 = (int)uVar3 >> 1;
  if (local_18 < 0) {
    local_18 = local_18 + (uint)((uVar3 & 1) != 0);
  }
  local_2c = local_18;
  if (local_18 < local_14) {
    local_2c = local_14;
  }
  iVar9 = 0x6f;
  piVar1 = FUN_0042537c(local_2c,extraout_EDX_02,extraout_ECX_02);
  pHVar2 = (HDC)FUN_00424de0((int)piVar1);
  iVar9 = GetDeviceCaps(pHVar2,iVar9);
  piVar1 = FUN_0042537c(iVar9,extraout_EDX_03,extraout_ECX_03);
  uVar3 = FUN_00424ed0((int)piVar1);
  iVar7 = iVar9 - uVar3;
  uVar5 = extraout_ECX_04;
  uVar6 = extraout_EDX_04;
  if (SBORROW4(iVar9,uVar3)) {
    uVar3 = thunk_FUN_00402868(uVar3);
    uVar5 = extraout_ECX_05;
    uVar6 = extraout_EDX_05;
  }
  iVar9 = iVar7 - local_14;
  if (SBORROW4(iVar7,local_14)) {
    uVar3 = thunk_FUN_00402868(uVar3);
    uVar5 = extraout_ECX_06;
    uVar6 = extraout_EDX_06;
  }
  local_1c = iVar9;
  piVar1 = FUN_0042537c(uVar3,uVar6,uVar5);
  iVar9 = FUN_00424ed0((int)piVar1);
  uVar3 = iVar9 - local_1c;
  uVar5 = extraout_ECX_07;
  uVar6 = extraout_EDX_07;
  if (SBORROW4(iVar9,local_1c)) {
    uVar3 = thunk_FUN_00402868(uVar3);
    uVar5 = extraout_ECX_08;
    uVar6 = extraout_EDX_08;
  }
  uVar4 = uVar3 - local_14;
  if (SBORROW4(uVar3,local_14)) {
    uVar4 = thunk_FUN_00402868(uVar4);
    uVar5 = extraout_ECX_09;
    uVar6 = extraout_EDX_09;
  }
  iVar9 = 0x6e;
  local_24 = uVar4;
  piVar1 = FUN_0042537c(uVar4,uVar6,uVar5);
  pHVar2 = (HDC)FUN_00424de0((int)piVar1);
  iVar9 = GetDeviceCaps(pHVar2,iVar9);
  piVar1 = FUN_0042537c(iVar9,extraout_EDX_10,extraout_ECX_10);
  uVar3 = FUN_00424eec((int)piVar1);
  iVar7 = iVar9 - uVar3;
  uVar5 = extraout_ECX_11;
  uVar6 = extraout_EDX_11;
  if (SBORROW4(iVar9,uVar3)) {
    uVar3 = thunk_FUN_00402868(uVar3);
    uVar5 = extraout_ECX_12;
    uVar6 = extraout_EDX_12;
  }
  iVar9 = iVar7 - local_c;
  if (SBORROW4(iVar7,local_c)) {
    uVar3 = thunk_FUN_00402868(uVar3);
    uVar5 = extraout_ECX_13;
    uVar6 = extraout_EDX_13;
  }
  local_20 = iVar9;
  piVar1 = FUN_0042537c(uVar3,uVar6,uVar5);
  iVar9 = FUN_00424eec((int)piVar1);
  uVar3 = iVar9 - local_20;
  if (SBORROW4(iVar9,local_20)) {
    uVar3 = thunk_FUN_00402868(uVar3);
  }
  uVar4 = uVar3 - local_c;
  if (SBORROW4(uVar3,local_c)) {
    uVar4 = thunk_FUN_00402868(uVar4);
  }
  local_28 = uVar4;
  piVar1 = &local_30;
  for (iVar9 = 4; iVar9 != 0; iVar9 = iVar9 + -1) {
    *local_8 = *piVar1;
    piVar1 = piVar1 + (uint)bVar8 * -2 + 1;
    local_8 = local_8 + (uint)bVar8 * -2 + 1;
  }
  *in_FS_OFFSET = uStack_58;
  return;
}


