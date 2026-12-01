
/* ==== FUN_00408e60 @ 00408e60 ==== 
 * signature: undefined __cdecl FUN_00408e60(int param_1)
 * body: 00408e60-00408f44
 */

void __cdecl FUN_00408e60(int param_1)

{
  undefined *this;
  float *pfVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float10 fVar5;
  
  iVar4 = param_1 * 0x294;
  iVar2 = (&DAT_00629798)[param_1 * 0xa5];
  *(undefined4 *)(iVar2 * 0xf0 + 0x60 + DAT_00770c00) = 0;
  iVar3 = FUN_00418970(param_1);
  pfVar1 = (float *)((&DAT_0062d928)[iVar3 * 3] * 0x50 + 8 + DAT_00770c68);
  HandleController((float)param_1,iVar3,*pfVar1,pfVar1[1],pfVar1[2]);
  this = &DAT_0062982c + iVar4;
  FUN_00403090(this,0);
  if (16.0 < *(float *)(iVar2 * 0xf0 + 0xc4 + DAT_00770c00)) {
    FUN_00402ef0(this,0.0);
    fVar5 = FUN_004aa1d0(0x76d660);
    FUN_00402ed0(this,(float)(fVar5 * (float10)200.0));
  }
  HandleAICar(param_1);
  fVar5 = FUN_004aa1d0(0x76d660);
  *(float *)(&DAT_00629804 + iVar4) = (float)(fVar5 + (float10)*(float *)(&DAT_00629804 + iVar4));
  return;
}


