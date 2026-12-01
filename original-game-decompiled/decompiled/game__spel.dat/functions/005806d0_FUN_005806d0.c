
/* ==== FUN_005806d0 @ 005806d0 ==== 
 * signature: undefined __cdecl FUN_005806d0(int param_1, int param_2, int param_3, int * param_4, double * param_5, double * param_6, double * param_7)
 * body: 005806d0-00580784
 */

void __cdecl
FUN_005806d0(int param_1,int param_2,int param_3,int *param_4,double *param_5,double *param_6,
            double *param_7)

{
  float10 fVar1;
  float10 fVar2;
  double local_18;
  double local_10;
  double local_8;
  
  if (param_1 == 0) {
    fVar2 = FUN_00571340(param_2,param_3,&local_18,&local_8);
    fVar1 = (float10)local_8;
  }
  else {
    DAT_007a7600 = DAT_007a7600 + 1;
    FUN_00570250(*(double **)(param_2 + 0x28),param_3,&local_10);
    fVar1 = (float10)DAT_007a6dec * (float10)local_10;
    fVar2 = fVar1;
    if (fVar1 < (float10)0.0) {
      local_18 = (double)fVar1;
      fVar2 = -fVar1;
      fVar1 = (float10)0.0;
    }
  }
  if ((float10)*param_5 <= fVar2) {
    return;
  }
  *param_4 = param_3;
  *param_6 = local_18;
  *param_7 = (double)fVar1;
  *param_5 = (double)fVar2;
  return;
}


