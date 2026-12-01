
/* ==== FUN_0052eac0 @ 0052eac0 ==== 
 * signature: undefined __thiscall FUN_0052eac0(void * this, double * param_1, double * param_2, double param_3)
 * body: 0052eac0-0052eb9d
 */

void __thiscall FUN_0052eac0(void *this,double *param_1,double *param_2,double param_3)

{
  double dVar1;
  double dVar2;
  double local_20;
  double local_18;
  double local_10;
  
  dVar1 = *param_2;
  if (0.0 <= *param_1 * *param_2 +
             param_1[1] * param_2[1] + param_1[2] * param_2[2] + param_2[3] * param_1[3]) {
    local_20 = param_2[1];
    local_18 = param_2[2];
    local_10 = param_2[3];
  }
  else {
    dVar1 = -dVar1;
    local_20 = -param_2[1];
    local_18 = -param_2[2];
    local_10 = -param_2[3];
  }
  dVar2 = 1.0 - param_3;
  *(double *)this = dVar1 * param_3 + dVar2 * *param_1;
  *(double *)((int)this + 8) = local_20 * param_3 + dVar2 * param_1[1];
  *(double *)((int)this + 0x10) = local_18 * param_3 + dVar2 * param_1[2];
  *(double *)((int)this + 0x18) = dVar2 * param_1[3] + local_10 * param_3;
  return;
}


