
/* ==== FUN_0042ab30 @ 0042ab30 ==== 
 * signature: undefined4 __cdecl FUN_0042ab30(int param_1)
 * body: 0042ab30-0042ac26
 */

undefined4 __cdecl FUN_0042ab30(int param_1)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  float local_c [3];
  
  iVar5 = param_1 * 0xf0;
  piVar1 = (int *)(iVar5 + 0x24 + DAT_00770c00);
  iVar7 = *(int *)(iVar5 + 0x48 + DAT_00770c00) * 0xf0;
  *(undefined4 *)(iVar5 + 0x34 + DAT_00770c00) = *(undefined4 *)(iVar7 + 0x34 + DAT_00770c00);
  iVar7 = *(int *)(iVar7 + 0x24 + DAT_00770c00) * 0xa9;
  iVar4 = *piVar1 * 0xa9;
  puVar9 = (undefined4 *)(iVar7 + 0x10 + DAT_00795e80);
  puVar10 = (undefined4 *)(iVar4 + 0x10 + DAT_00795e80);
  for (iVar8 = 0x10; iVar8 != 0; iVar8 = iVar8 + -1) {
    *puVar10 = *puVar9;
    puVar9 = puVar9 + 1;
    puVar10 = puVar10 + 1;
  }
  pfVar6 = (float *)FUN_004bdee0(local_c,(float *)(DAT_00795e80 +
                                                   *(int *)(iVar5 + 0x24 + DAT_00770c00) * 0xa9 +
                                                  0x50),iVar7 + 0x10 + DAT_00795e80);
  fVar2 = pfVar6[1];
  fVar3 = pfVar6[2];
  *(float *)(iVar4 + 0x40 + DAT_00795e80) = *pfVar6 + *(float *)(iVar4 + 0x40 + DAT_00795e80);
  *(float *)(iVar4 + 0x44 + DAT_00795e80) = fVar2 + *(float *)(iVar4 + 0x44 + DAT_00795e80);
  *(float *)(iVar4 + 0x48 + DAT_00795e80) = fVar3 + *(float *)(iVar4 + 0x48 + DAT_00795e80);
  return 1;
}


