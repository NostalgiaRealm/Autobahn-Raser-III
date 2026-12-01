
/* ==== FUN_0052fd90 @ 0052fd90 ==== 
 * signature: undefined4 __thiscall FUN_0052fd90(double * param_1, double * param_2, double param_3)
 * body: 0052fd90-0052fe4b
 */

undefined4 __thiscall FUN_0052fd90(double *param_1,double *param_2,double param_3)

{
  double local_60;
  double local_58;
  double local_50;
  double local_40;
  double local_38;
  double local_30;
  double local_20;
  double local_18;
  double local_10;
  
  local_40 = *param_1;
  local_38 = param_1[1];
  local_30 = param_1[2];
  local_60 = *param_2;
  local_58 = param_2[1];
  local_50 = param_2[2];
  FUN_0052fb90(&local_20,&local_40,&local_60);
  if (local_20 * local_20 + local_10 * local_10 + local_18 * local_18 <=
      (local_40 * local_40 + local_30 * local_30 + local_38 * local_38) *
      (local_60 * local_60 + local_50 * local_50 + local_58 * local_58) * param_3 * param_3) {
    return 1;
  }
  return 0;
}


