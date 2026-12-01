
/* ==== FUN_00407de0 @ 00407de0 ==== 
 * signature: undefined __cdecl FUN_00407de0(int param_1)
 * body: 00407de0-00407f1e
 */

void __cdecl FUN_00407de0(int param_1)

{
  int iVar1;
  float *pfVar2;
  int iVar3;
  float10 fVar4;
  float local_18;
  float local_14;
  float local_10;
  float local_c [3];
  
  iVar1 = FUN_00418970(param_1);
  pfVar2 = (float *)((&DAT_0062d928)[iVar1 * 3] * 0x50 + 8 + DAT_00770c68);
  local_18 = *pfVar2;
  local_14 = pfVar2[1];
  local_10 = pfVar2[2];
  iVar3 = param_1 * 0x294;
  if (*(int *)(*(int *)(&DAT_006297b4 + iVar3) + *(int *)(&DAT_006297ac + iVar3) * 8) == 7) {
    pfVar2 = (float *)FUN_0041a170(local_c,param_1,(&DAT_0062d928)[iVar1 * 3]);
    local_18 = local_18 + *pfVar2;
    local_14 = local_14 + pfVar2[1];
    local_10 = local_10 + pfVar2[2];
  }
  HandleController((float)param_1,iVar1,local_18,local_14,local_10);
  if (*(float *)(*(int *)(&DAT_006297e4 + iVar3) * 0xf0 + 0xc4 + DAT_00770c00) <
      *(float *)((&DAT_00629798)[param_1 * 0xa5] * 0xf0 + 0xc4 + DAT_00770c00)) {
    FUN_00402ef0(&DAT_0062982c + iVar3,0.0);
    fVar4 = FUN_004aa1d0(0x76d660);
    FUN_00402ed0(&DAT_0062982c + iVar3,(float)(fVar4 * (float10)400.0));
  }
  HandleAICar(param_1);
  fVar4 = FUN_004aa1d0(0x76d660);
  *(float *)(&DAT_00629804 + iVar3) = (float)(fVar4 + (float10)*(float *)(&DAT_00629804 + iVar3));
  return;
}


