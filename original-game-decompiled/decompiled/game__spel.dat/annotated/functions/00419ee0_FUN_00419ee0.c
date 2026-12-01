
/* ==== FUN_00419ee0 @ 00419ee0 ==== 
 * signature: undefined __cdecl FUN_00419ee0(int param_1)
 * body: 00419ee0-00419f5c
 */

void __cdecl FUN_00419ee0(int param_1)

{
  float *pfVar1;
  int iVar2;
  int iVar3;
  float10 fVar4;
  
  iVar3 = param_1 * 0x294;
  *(undefined4 *)(&DAT_006297f8 + iVar3) = 0;
  iVar2 = FUN_00418970(param_1);
  pfVar1 = (float *)((&DAT_0062d928)[iVar2 * 3] * 0x50 + 8 + DAT_00770c68);
  HandleController((float)param_1,iVar2,*pfVar1,pfVar1[1],pfVar1[2]);
  HandleAICar(param_1);
  fVar4 = FUN_004aa1d0(0x76d660);
  *(float *)(&DAT_00629804 + iVar3) = (float)(fVar4 + (float10)*(float *)(&DAT_00629804 + iVar3));
  return;
}


