
/* ==== FUN_00544b20 @ 00544b20 ==== 
 * signature: undefined __cdecl FUN_00544b20(int * param_1, void * param_2, double * param_3)
 * body: 00544b20-00544b93
 */

void __cdecl FUN_00544b20(int *param_1,void *param_2,double *param_3)

{
  double local_40;
  double local_38;
  double local_30;
  double local_20;
  double local_18;
  double local_10;
  
  FUN_00544980(param_1,&local_40,&local_20);
  FUN_0052f2c0(param_2,&local_40,&local_20,0.5);
  *param_3 = SQRT((local_40 - local_20) * (local_40 - local_20) +
                  (local_38 - local_18) * (local_38 - local_18) +
                  (local_30 - local_10) * (local_30 - local_10)) * 0.5;
  return;
}


