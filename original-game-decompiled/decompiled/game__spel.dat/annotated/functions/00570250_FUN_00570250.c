
/* ==== FUN_00570250 @ 00570250 ==== 
 * signature: undefined __cdecl FUN_00570250(double * param_1, int param_2, double * param_3)
 * body: 00570250-005703f6
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00570250(double *param_1,int param_2,double *param_3)

{
  double dVar1;
  double dVar2;
  double *pdVar3;
  double *pdVar4;
  int iVar5;
  
  pdVar3 = *(double **)(param_2 + 0x18);
  switch(DAT_007a6dec) {
  case 2:
    *param_3 = *pdVar3 * *param_1 + pdVar3[1] * param_1[1] + *(double *)(param_2 + 0x10);
    goto LAB_0057034e;
  case 3:
    dVar1 = pdVar3[2] * param_1[2];
    goto LAB_005702ff;
  case 4:
    dVar1 = pdVar3[3] * param_1[3];
    goto LAB_005702f7;
  case 5:
    dVar1 = pdVar3[4] * param_1[4];
    goto LAB_005702ef;
  case 6:
    dVar1 = pdVar3[5] * param_1[5];
    goto LAB_005702e7;
  case 7:
    dVar1 = pdVar3[6] * param_1[6];
    break;
  case 8:
    dVar1 = pdVar3[6] * param_1[6] + pdVar3[7] * param_1[7];
    break;
  default:
    *(undefined4 *)param_3 = *(undefined4 *)(param_2 + 0x10);
    *(undefined4 *)((int)param_3 + 4) = *(undefined4 *)(param_2 + 0x14);
    pdVar4 = param_1;
    for (iVar5 = DAT_007a6dec; iVar5 != 0; iVar5 = iVar5 + -1) {
      dVar1 = *pdVar4;
      dVar2 = *pdVar3;
      pdVar3 = pdVar3 + 1;
      pdVar4 = pdVar4 + 1;
      *param_3 = dVar1 * dVar2 + *param_3;
    }
    goto LAB_0057034e;
  }
  dVar1 = pdVar3[5] * param_1[5] + dVar1;
LAB_005702e7:
  dVar1 = pdVar3[4] * param_1[4] + dVar1;
LAB_005702ef:
  dVar1 = pdVar3[3] * param_1[3] + dVar1;
LAB_005702f7:
  dVar1 = pdVar3[2] * param_1[2] + dVar1;
LAB_005702ff:
  *param_3 = *pdVar3 * *param_1 + pdVar3[1] * param_1[1] + dVar1 + *(double *)(param_2 + 0x10);
LAB_0057034e:
  DAT_007a7720 = DAT_007a7720 + 1;
  if (DAT_007a6d48 != 0) {
    iVar5 = FUN_00574cb0();
    *param_3 = ((double)iVar5 * 9.313225754828403e-10 - 1.0) * _DAT_007a7248 * _DAT_007a6d50 +
               *param_3;
  }
  if (3 < DAT_007a6c18) {
    FUN_005a8032(DAT_007a739c,(byte *)s_qh_distplane__0061bb60);
    FUN_005a8032(DAT_007a739c,(byte *)s__6_16g_0061bb58);
    FUN_0055c410((uint)param_1);
    FUN_005a8032(DAT_007a739c,(byte *)s_from_p_d_to_f_d_0061bb44);
  }
  return;
}


