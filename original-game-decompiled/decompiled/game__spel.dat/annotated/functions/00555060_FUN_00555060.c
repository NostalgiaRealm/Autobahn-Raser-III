
/* ==== FUN_00555060 @ 00555060 ==== 
 * signature: undefined __thiscall FUN_00555060(void * this, float * param_1, float * param_2)
 * body: 00555060-005550c0
 */

void __thiscall FUN_00555060(void *this,float *param_1,float *param_2)

{
  int iVar1;
  double *pdVar2;
  undefined4 *puVar3;
  double local_20;
  double local_18;
  double local_10;
  
  local_20 = (double)*param_1;
  local_18 = (double)param_1[1];
  local_10 = (double)param_1[2];
  pdVar2 = &local_20;
  puVar3 = (undefined4 *)((int)this + 0x20);
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *(undefined4 *)pdVar2;
    pdVar2 = (double *)((int)pdVar2 + 4);
    puVar3 = puVar3 + 1;
  }
  local_20 = (double)*param_2;
  local_18 = (double)param_2[1];
  local_10 = (double)param_2[2];
  pdVar2 = &local_20;
  puVar3 = this;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *(undefined4 *)pdVar2;
    pdVar2 = (double *)((int)pdVar2 + 4);
    puVar3 = puVar3 + 1;
  }
  FUN_0052f930(this);
  return;
}


