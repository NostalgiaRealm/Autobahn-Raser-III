
/* ==== FUN_0054cb70 @ 0054cb70 ==== 
 * signature: undefined4 __thiscall FUN_0054cb70(int param_1, int * param_2, int * param_3, int * param_4, double param_5, double param_6, void * param_7, void * param_8)
 * body: 0054cb70-0054cc18
 */

undefined4 __thiscall
FUN_0054cb70(int param_1,int *param_2,int *param_3,int *param_4,double param_5,double param_6,
            void *param_7,void *param_8)

{
  float fVar1;
  
  if ((float10)1e-12 < (float10)param_6 - (float10)*(double *)(param_2 + 2)) {
    fVar1 = (float)((((float10)*(int *)(*(int *)(param_1 + 4) + 100) * (float10)param_5 +
                     (float10)param_6) - (float10)*(double *)(param_2 + 2)) /
                   ((float10)param_6 - (float10)*(double *)(param_2 + 2)));
    FUN_00550d20(param_7,param_3);
    FUN_00550d50(param_7,*param_2);
    FUN_00550de0(param_7,fVar1);
    FUN_00550d80(param_7,*param_2);
    FUN_00550d20(param_8,param_4);
    FUN_00550d50(param_8,param_2[1]);
    FUN_00550de0(param_8,fVar1);
    FUN_00550d80(param_8,param_2[1]);
    return 1;
  }
  return 0;
}


