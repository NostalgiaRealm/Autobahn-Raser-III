
/* ==== FUN_00414710 @ 00414710 ==== 
 * signature: undefined __cdecl FUN_00414710(int param_1)
 * body: 00414710-004149d5
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00414710(int param_1)

{
  float fVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  float10 fVar10;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c [3];
  
  iVar8 = param_1 * 0x38;
  iVar2 = (&DAT_0062c958)[param_1 * 0xe];
  iVar9 = iVar2 * 0xf0;
  iVar3 = *(int *)(iVar9 + 0x24 + DAT_00770c00);
  iVar6 = FUN_004646d0((&DAT_0062c970)[param_1 * 0xe]);
  fVar1 = *(float *)(DAT_00795e80 + 0x50 + iVar3 * 0xa9) -
          *(float *)(&DAT_00764cd4 + (*(int *)(&DAT_0062c96c + iVar8) + iVar6 * 0x34) * 0x10);
  iVar3 = *(int *)(iVar9 + 0x24 + DAT_00770c00);
  iVar6 = FUN_004646d0((&DAT_0062c970)[param_1 * 0xe]);
  fVar4 = *(float *)(DAT_00795e80 + 0x58 + iVar3 * 0xa9) -
          *(float *)(&DAT_00764cdc + (*(int *)(&DAT_0062c96c + iVar8) + iVar6 * 0x34) * 0x10);
  fVar5 = SQRT(fVar1 * fVar1 + fVar4 * fVar4);
  FUN_00406710(&local_18,fVar1 / fVar5,0.0 / fVar5,fVar4 / fVar5);
  puVar7 = (undefined4 *)
           FUN_004bdaa0(local_c,DAT_00795e80 + *(int *)(iVar9 + 0x24 + DAT_00770c00) * 0xa9 + 0x10);
  local_18 = *puVar7;
  local_14 = puVar7[1];
  local_10 = puVar7[2];
  fVar10 = (float10)FUN_005a7b90();
  fVar1 = (float)((float10)_DAT_0060804c * (float10)0.25 *
                 (fVar10 - (float10)1.5707964) * (float10)0.63661975);
  FUN_00414520(iVar2,(float *)(&DAT_0062c980 + iVar8),fVar1);
  fVar1 = ABS(fVar1) * 0.18;
  fVar1 = 10.0 - (fVar1 + fVar1);
  if (fVar1 < 5.0) {
    fVar1 = 5.0;
  }
  if (fVar1 <= *(float *)(iVar9 + 0xc4 + DAT_00770c00)) {
    *(undefined4 *)(&DAT_0062c984 + iVar8) = 0;
    *(undefined4 *)(&DAT_0062c988 + iVar8) = 0x42c80000;
  }
  else {
    *(undefined4 *)(&DAT_0062c984 + iVar8) = 0x42c80000;
    *(undefined4 *)(&DAT_0062c988 + iVar8) = 0;
  }
  FUN_00428a60(iVar2,(float *)(&DAT_0062c980 + iVar8));
  iVar2 = *(int *)(iVar9 + 0x24 + DAT_00770c00);
  iVar6 = FUN_004646d0((&DAT_0062c970)[param_1 * 0xe]);
  iVar3 = *(int *)(&DAT_0062c96c + iVar8);
  fVar1 = *(float *)(iVar2 * 0xa9 + 0x50 + DAT_00795e80) -
          *(float *)(&DAT_00764cd4 + (iVar3 + iVar6 * 0x34) * 0x10);
  iVar2 = *(int *)(iVar9 + 0x24 + DAT_00770c00);
  iVar6 = FUN_004646d0((&DAT_0062c970)[param_1 * 0xe]);
  fVar4 = *(float *)(iVar2 * 0xa9 + 0x58 + DAT_00795e80) -
          *(float *)(&DAT_00764cdc + (iVar3 + iVar6 * 0x34) * 0x10);
  if (ABS(fVar1 * fVar1 + fVar4 * fVar4) < 900.0) {
    *(int *)(&DAT_0062c96c + iVar8) = iVar3 + 1;
  }
  return;
}


