
/* ==== FUN_00414540 @ 00414540 ==== 
 * signature: undefined __cdecl FUN_00414540(float param_1, int param_2, int param_3)
 * body: 00414540-00414705
 */

void __cdecl FUN_00414540(float param_1,int param_2,int param_3)

{
  float *pfVar1;
  int *piVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  float10 fVar7;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  pfVar1 = (float *)(param_3 * 0x50 + 8 + DAT_00770c68);
  iVar4 = (&DAT_0062c958)[(int)param_1 * 0xe];
  piVar2 = (int *)(iVar4 * 0xf0 + 0x24 + DAT_00770c00);
  iVar5 = *piVar2;
  local_24 = *pfVar1 - *(float *)(iVar5 + DAT_00795e80 + 0x50 + iVar5 * 0xa8);
  iVar5 = iVar5 + DAT_00795e80 + 0x50 + iVar5 * 0xa8;
  local_20 = pfVar1[1] - *(float *)(iVar5 + 4);
  local_1c = pfVar1[2] - *(float *)(iVar5 + 8);
  if (((local_24 != 0.0) || (local_20 != 0.0)) ||
     (local_18 = local_24, local_14 = local_20, local_10 = local_1c, local_1c != 0.0)) {
    local_10 = SQRT(local_24 * local_24 + local_20 * local_20 + local_1c * local_1c);
    local_18 = local_24 / local_10;
    local_14 = local_20 / local_10;
    local_10 = local_1c / local_10;
    local_c = local_18;
    local_8 = local_14;
    local_4 = local_10;
  }
  puVar6 = (undefined4 *)FUN_004bdaa0(&local_24,DAT_00795e80 + *piVar2 * 0xa9 + 0x10);
  local_c = (float)*puVar6;
  local_8 = (float)puVar6[1];
  local_4 = (float)puVar6[2];
  fVar7 = (float10)FUN_005a7b90();
  pfVar1 = (float *)(&DAT_0062c980 + (int)param_1 * 0x38);
  fVar3 = (float)((fVar7 - (float10)1.5707964) * (float10)0.63661975 * (float10)1024.0);
  FUN_00414520(iVar4,pfVar1,fVar3);
  FUN_004143f0(param_1,(int)pfVar1,param_2,fVar3);
  FUN_00428a60(iVar4,pfVar1);
  return;
}


