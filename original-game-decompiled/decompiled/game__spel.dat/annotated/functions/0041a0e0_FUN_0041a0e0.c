
/* ==== FUN_0041a0e0 @ 0041a0e0 ==== 
 * signature: undefined __cdecl FUN_0041a0e0(int param_1)
 * body: 0041a0e0-0041a167
 */

void __cdecl FUN_0041a0e0(int param_1)

{
  float *pfVar1;
  byte bVar2;
  undefined3 extraout_var;
  int iVar3;
  int iVar4;
  float10 fVar5;
  
  iVar4 = param_1 * 0x294;
  *(undefined4 *)(&DAT_006297e4 + iVar4) = DAT_00756808;
  bVar2 = FUN_004236f0(param_1);
  *(uint *)(&DAT_006297f8 + iVar4) = CONCAT31(extraout_var,bVar2);
  iVar3 = FUN_00418970(param_1);
  pfVar1 = (float *)((&DAT_0062d928)[iVar3 * 3] * 0x50 + 8 + DAT_00770c68);
  HandleController((float)param_1,iVar3,*pfVar1,pfVar1[1],pfVar1[2]);
  HandleAICar(param_1);
  fVar5 = FUN_004aa1d0(0x76d660);
  *(float *)(&DAT_00629804 + iVar4) = (float)(fVar5 + (float10)*(float *)(&DAT_00629804 + iVar4));
  return;
}


