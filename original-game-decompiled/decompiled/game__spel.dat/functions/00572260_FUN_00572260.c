
/* ==== FUN_00572260 @ 00572260 ==== 
 * signature: undefined __cdecl FUN_00572260(int param_1, int * param_2, double * param_3, uint param_4, double * param_5, double * param_6, int * param_7)
 * body: 00572260-005723c4
 */

void __cdecl
FUN_00572260(int param_1,int *param_2,double *param_3,uint param_4,double *param_5,double *param_6,
            int *param_7)

{
  double *pdVar1;
  double dVar2;
  double *pdVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  bool bVar7;
  uint local_10;
  int local_c [2];
  
  iVar5 = param_1 + -1;
  local_10 = param_4;
  local_c[0] = 0;
  FUN_00570ee0(param_2,iVar5,param_1,&local_10,param_7);
  if (iVar5 != 0) {
    piVar6 = param_2 + param_1 + -2;
    iVar4 = param_1 + -2;
    do {
      if (*(double *)(*piVar6 + iVar4 * 8) < 0.0) {
        local_10 = local_10 ^ 1;
      }
      piVar6 = piVar6 + -1;
      bVar7 = iVar4 != 0;
      iVar4 = iVar4 + -1;
    } while (bVar7);
  }
  if (*param_7 == 0) {
    FUN_00570070((int)param_2,iVar5,param_1,local_10,(int)param_5,local_c);
    if (local_c[0] == 0) goto LAB_00572381;
    DAT_007a7938 = DAT_007a7938 + 1;
    if (DAT_007a6c18 != 0) {
      FUN_005a8032(DAT_007a739c,(byte *)s_qh_sethyperplane_gauss__singular_0061c120);
    }
  }
  else {
    DAT_007a7938 = DAT_007a7938 + 1;
    if (DAT_007a6c18 != 0) {
      FUN_005a8032(DAT_007a739c,(byte *)s_qh_sethyperplane_gauss__nearly_s_0061c17c);
    }
    FUN_00570070((int)param_2,iVar5,param_1,local_10,(int)param_5,local_c);
  }
  if (local_c[0] != 0) {
    *param_7 = 1;
  }
LAB_00572381:
  FUN_00571490(param_5,param_1,1,(double *)0x0,(undefined4 *)0x0);
  pdVar3 = param_3 + 1;
  *param_6 = -(*param_3 * *param_5);
  if (iVar5 != 0) {
    iVar4 = 8 - (int)pdVar3;
    do {
      pdVar1 = (double *)((int)param_5 + iVar4 + (int)pdVar3);
      dVar2 = *pdVar3;
      pdVar3 = pdVar3 + 1;
      iVar5 = iVar5 + -1;
      *param_6 = *param_6 - *pdVar1 * dVar2;
    } while (iVar5 != 0);
  }
  return;
}


