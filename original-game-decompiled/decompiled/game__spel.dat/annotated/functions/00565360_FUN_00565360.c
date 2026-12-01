
/* ==== FUN_00565360 @ 00565360 ==== 
 * signature: int __cdecl FUN_00565360(double * param_1, int param_2, double * param_3, int param_4, char * param_5, undefined4 param_6, int * param_7)
 * body: 00565360-0056549a
 */

int __cdecl
FUN_00565360(double *param_1,int param_2,double *param_3,int param_4,char *param_5,
            undefined4 param_6,int *param_7)

{
  double *pdVar1;
  int iVar2;
  double *pdVar3;
  int unaff_ESI;
  double *unaff_EDI;
  bool bVar4;
  void *pvVar5;
  
  if (DAT_00618414 != 0) {
    FUN_00564f90(param_7);
    DAT_00618414 = 0;
  }
  pvVar5 = (void *)0x6;
  iVar2 = _strncmp(param_5,s_qhull_0061848c,6);
  if (iVar2 != 0) {
    FUN_005a8032(param_7,(byte *)s_qh_new_qhull__start_qhull_cmd_ar_00618454);
    pvVar5 = (void *)0x1;
    FUN_005a94d9(1);
  }
  FUN_00564440(0,param_6,param_7);
  if (0 < DAT_007a6c18) {
    FUN_005a8032(DAT_007a739c,(byte *)s_qh_new_qhull__build_new_Qhull_fo_00618418);
  }
  iVar2 = __setjmp3((undefined4 *)&DAT_007a72c4,0,pvVar5,unaff_EDI);
  if (iVar2 == 0) {
    DAT_007a744c = iVar2;
    FUN_005619e0(param_5,(byte *)param_5);
    if (DAT_007a6bf0 != 0) {
      DAT_007a6d3c = 1;
    }
    pdVar3 = param_3;
    if (DAT_007a6c14 != 0) {
      pdVar1 = (double *)((int)param_1 + -1);
      pdVar3 = pdVar1;
      FUN_0057dc80((byte *)pdVar1,unaff_EDI,unaff_ESI);
      pdVar3 = FUN_005756f0(param_1,param_2,param_3,DAT_007a6de0,pdVar3,unaff_EDI);
      bVar4 = param_4 != 0;
      param_4 = 1;
      param_1 = pdVar1;
      if (bVar4) {
        FUN_005a95cc(param_3);
      }
    }
    FUN_00561770(pdVar3,param_2,(int)param_1,param_4);
    FUN_0056d930();
  }
  DAT_007a744c = 1;
  return iVar2;
}


