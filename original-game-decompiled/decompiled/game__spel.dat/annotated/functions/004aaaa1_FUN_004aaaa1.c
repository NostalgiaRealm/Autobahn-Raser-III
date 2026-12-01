
/* ==== FUN_004aaaa1 @ 004aaaa1 ==== 
 * signature: undefined __cdecl FUN_004aaaa1(int param_1)
 * body: 004aaaa1-004aabed
 */

void __cdecl FUN_004aaaa1(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  float *pfVar9;
  int iVar10;
  int iVar11;
  float *pfVar12;
  float local_80 [16];
  float local_40 [16];
  
  iVar11 = DAT_00770c00 + param_1 * 0xf0;
  if (*(code **)(iVar11 + 0x70) != (code *)0x0) {
    (**(code **)(iVar11 + 0x70))(param_1);
    return;
  }
  iVar8 = *(int *)(iVar11 + 0x24) * 0xa9;
  uVar1 = *(undefined4 *)(iVar8 + 0x1c + DAT_00795e80);
  uVar2 = *(undefined4 *)(iVar8 + 0x2c + DAT_00795e80);
  uVar3 = *(undefined4 *)(iVar8 + 0x3c + DAT_00795e80);
  uVar4 = *(undefined4 *)(iVar8 + 0x4c + DAT_00795e80);
  uVar5 = *(undefined4 *)(iVar8 + 0x48 + DAT_00795e80);
  uVar6 = *(undefined4 *)(iVar8 + 0x44 + DAT_00795e80);
  uVar7 = *(undefined4 *)(iVar8 + 0x40 + DAT_00795e80);
  pfVar12 = (float *)(DAT_00770cb0 + 0xac +
                     *(int *)(DAT_00770004 + *(int *)(iVar11 + 0x34) * 4) * 0x994);
  pfVar9 = local_80;
  for (iVar10 = 0x10; iVar10 != 0; iVar10 = iVar10 + -1) {
    *pfVar9 = *pfVar12;
    pfVar12 = pfVar12 + 1;
    pfVar9 = pfVar9 + 1;
  }
  pfVar12 = (float *)(iVar8 + 0x10 + DAT_00795e80);
  pfVar9 = (float *)FUN_004bdcc0(local_40,local_80,pfVar12);
  for (iVar11 = 0x10; iVar11 != 0; iVar11 = iVar11 + -1) {
    *pfVar12 = *pfVar9;
    pfVar9 = pfVar9 + 1;
    pfVar12 = pfVar12 + 1;
  }
  *(undefined4 *)(iVar8 + 0x1c + DAT_00795e80) = uVar1;
  *(undefined4 *)(iVar8 + 0x2c + DAT_00795e80) = uVar2;
  *(undefined4 *)(iVar8 + 0x3c + DAT_00795e80) = uVar3;
  *(undefined4 *)(iVar8 + 0x4c + DAT_00795e80) = uVar4;
  *(undefined4 *)(iVar8 + 0x48 + DAT_00795e80) = uVar5;
  *(undefined4 *)(iVar8 + 0x44 + DAT_00795e80) = uVar6;
  *(undefined4 *)(iVar8 + 0x40 + DAT_00795e80) = uVar7;
  return;
}


