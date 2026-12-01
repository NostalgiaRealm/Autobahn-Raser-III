
/* ==== FUN_0055cfda @ 0055cfda ==== 
 * signature: undefined __stdcall FUN_0055cfda(double * param_1, int param_2, double * param_3, double * param_4, int * param_5, int * param_6)
 * body: 0055cfda-0055cfdf
 */

void FUN_0055cfda(double *param_1,int param_2,double *param_3,double *param_4,int *param_5,
                 int *param_6)

{
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  FUN_00570250(param_1,param_2,(double *)&uStack_10);
  if (*param_3 < (double)CONCAT44(uStack_c,uStack_10)) {
    *param_6 = *param_5;
    *param_5 = param_2;
    FUN_0055c410((uint)param_1);
    FUN_005a8032(DAT_007a739c,(byte *)s_qhull_precision_error__point_p_d_0061418c);
  }
  if (*param_4 < (double)CONCAT44(uStack_c,uStack_10)) {
    *(undefined4 *)param_4 = uStack_10;
    *(undefined4 *)((int)param_4 + 4) = uStack_c;
  }
  return;
}


