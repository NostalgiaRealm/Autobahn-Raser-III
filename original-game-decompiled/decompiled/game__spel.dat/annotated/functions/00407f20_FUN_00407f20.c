
/* ==== FUN_00407f20 @ 00407f20 ==== 
 * signature: undefined __cdecl FUN_00407f20(int param_1)
 * body: 00407f20-00408076
 */

void __cdecl FUN_00407f20(int param_1)

{
  float *pfVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  float10 fVar7;
  
  iVar6 = param_1 * 0x294;
  iVar2 = *(int *)(&DAT_006297e4 + iVar6);
  iVar3 = (&DAT_00629798)[param_1 * 0xa5];
  iVar5 = FUN_00418970(param_1);
  pfVar1 = (float *)((&DAT_0062d928)[iVar5 * 3] * 0x50 + 8 + DAT_00770c68);
  HandleController((float)param_1,iVar5,*pfVar1,pfVar1[1],pfVar1[2]);
  FUN_00403090(&DAT_0062982c + iVar6,0);
  iVar5 = *(int *)(*(int *)(&DAT_006297b4 + iVar6) + *(int *)(&DAT_006297ac + iVar6) * 8);
  if ((iVar5 != 6) && (iVar5 != 4)) {
    iVar5 = FUN_00407d70(*(int *)(DAT_00770c00 + 0x34 + iVar3 * 0xf0),
                         *(int *)(iVar2 * 0xf0 + 0x34 + DAT_00770c00));
    fVar4 = (float)iVar5 * -3.0 + 5.0;
    if (fVar4 < 0.0) {
      fVar4 = 0.0;
    }
    if (fVar4 + *(float *)(iVar2 * 0xf0 + 0xc4 + DAT_00770c00) <
        *(float *)(DAT_00770c00 + 0xc4 + iVar3 * 0xf0)) {
      FUN_00402ef0(&DAT_0062982c + iVar6,0.0);
      fVar7 = FUN_004aa1d0(0x76d660);
      FUN_00402ed0(&DAT_0062982c + iVar6,(float)(fVar7 * (float10)400.0));
    }
  }
  HandleAICar(param_1);
  fVar7 = FUN_004aa1d0(0x76d660);
  *(float *)(&DAT_00629804 + iVar6) = (float)(fVar7 + (float10)*(float *)(&DAT_00629804 + iVar6));
  return;
}


