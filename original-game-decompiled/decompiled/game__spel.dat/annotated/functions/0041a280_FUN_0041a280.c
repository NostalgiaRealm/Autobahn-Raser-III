
/* ==== FUN_0041a280 @ 0041a280 ==== 
 * signature: undefined __cdecl FUN_0041a280(int param_1)
 * body: 0041a280-0041a352
 */

void __cdecl FUN_0041a280(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float *pfVar5;
  float10 fVar6;
  float local_c [3];
  
  iVar4 = FUN_00418970(param_1);
  pfVar5 = (float *)((&DAT_0062d928)[iVar4 * 3] * 0x50 + 8 + DAT_00770c68);
  fVar1 = *pfVar5;
  fVar2 = pfVar5[1];
  fVar3 = pfVar5[2];
  pfVar5 = (float *)FUN_0041a170(local_c,param_1,(&DAT_0062d928)[iVar4 * 3]);
  HandleController((float)param_1,iVar4,fVar1 + *pfVar5,fVar2 + pfVar5[1],fVar3 + pfVar5[2]);
  HandleAICar(param_1);
  iVar4 = param_1 * 0x294;
  fVar6 = FUN_004aa1d0(0x76d660);
  *(float *)(&DAT_00629804 + iVar4) = (float)(fVar6 + (float10)*(float *)(&DAT_00629804 + iVar4));
  fVar6 = FUN_004aa1d0(0x76d660);
  *(float *)(&DAT_00629800 + iVar4) = (float)(fVar6 + (float10)*(float *)(&DAT_00629800 + iVar4));
  return;
}


