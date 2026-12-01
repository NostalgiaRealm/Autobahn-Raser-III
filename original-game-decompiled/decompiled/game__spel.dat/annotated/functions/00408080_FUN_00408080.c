
/* ==== FUN_00408080 @ 00408080 ==== 
 * signature: undefined __cdecl FUN_00408080(int param_1)
 * body: 00408080-00408162
 */

void __cdecl FUN_00408080(int param_1)

{
  float *pfVar1;
  int iVar2;
  float10 fVar3;
  
  iVar2 = FUN_00418970(param_1);
  pfVar1 = (float *)((&DAT_0062d928)[iVar2 * 3] * 0x50 + 8 + DAT_00770c68);
  HandleController((float)param_1,iVar2,*pfVar1,pfVar1[1],pfVar1[2]);
  iVar2 = param_1 * 0x294;
  if (*(float *)(*(int *)(&DAT_006297e4 + iVar2) * 0xf0 + 0xc4 + DAT_00770c00) - 5.0 <
      *(float *)((&DAT_00629798)[param_1 * 0xa5] * 0xf0 + 0xc4 + DAT_00770c00)) {
    FUN_00402ef0(&DAT_0062982c + iVar2,0.0);
    fVar3 = FUN_004aa1d0(0x76d660);
    FUN_00402ed0(&DAT_0062982c + iVar2,(float)(fVar3 * (float10)400.0));
  }
  HandleAICar(param_1);
  fVar3 = FUN_004aa1d0(0x76d660);
  *(float *)(&DAT_00629804 + iVar2) = (float)(fVar3 + (float10)*(float *)(&DAT_00629804 + iVar2));
  return;
}


