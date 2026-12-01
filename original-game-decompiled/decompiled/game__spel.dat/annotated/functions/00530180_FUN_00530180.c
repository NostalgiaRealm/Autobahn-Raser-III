
/* ==== FUN_00530180 @ 00530180 ==== 
 * signature: undefined4 __thiscall FUN_00530180(void * this, float * param_1, float * param_2, float * param_3)
 * body: 00530180-005303b3
 */

undefined4 __thiscall FUN_00530180(void *this,float *param_1,float *param_2,float *param_3)

{
  int iVar1;
  double *pdVar2;
  float10 fVar3;
  double local_280;
  double local_278;
  double local_270;
  double local_260 [2];
  double local_250;
  double local_210;
  double local_200 [16];
  undefined4 local_180 [32];
  double local_100 [6];
  double local_d0;
  double local_b0;
  double local_80 [4];
  double local_60;
  
  pdVar2 = local_260;
  for (iVar1 = 0x18; iVar1 != 0; iVar1 = iVar1 + -1) {
    *(undefined4 *)pdVar2 = *(undefined4 *)this;
    this = (undefined4 *)((int)this + 4);
    pdVar2 = (double *)((int)pdVar2 + 4);
  }
  iVar1 = FUN_00530470(local_260);
  if (iVar1 == 0) {
    FUN_005aa490((byte *)s_No_valid_matrix_in_get_angles__00611fc0);
    return 0;
  }
  FUN_00402d50(local_180,0x20,3,FUN_004a4e30);
  FUN_00402d50(local_200,0x20,3,FUN_004a4e30);
  FUN_00402d50(local_100,0x20,3,FUN_004a4e30);
  FUN_00402d50(local_80,0x20,3,FUN_004a4e30);
  FUN_00530fc0(local_180);
  local_280 = local_250;
  local_270 = local_210;
  local_278 = 0.0;
  iVar1 = FUN_0052f930(&local_280);
  if (iVar1 == 0) {
    *param_3 = 0.0;
  }
  else {
    fVar3 = (float10)fpatan((float10)local_280,(float10)local_270);
    *param_3 = (float)fVar3;
  }
  FUN_00531050(local_180,1,*param_3,local_200);
  FUN_00531e50(local_200,local_260,local_100);
  local_278 = local_d0;
  local_270 = local_b0;
  local_280 = 0.0;
  iVar1 = FUN_0052f930(&local_280);
  if (iVar1 == 0) {
    *param_2 = 0.0;
  }
  else {
    fVar3 = (float10)fpatan((float10)local_278,(float10)local_270);
    *param_2 = (float)-fVar3;
  }
  FUN_00531050(local_180,0,*param_2,local_200);
  FUN_00531e50(local_200,local_100,local_80);
  local_280 = local_80[0];
  local_278 = local_60;
  local_270 = 0.0;
  iVar1 = FUN_0052f930(&local_280);
  if (iVar1 == 0) {
    *param_1 = 0.0;
    FUN_005aa490((byte *)s_very_strange__no_alpha_vec_in_ge_00611f94);
  }
  else {
    fVar3 = (float10)fpatan((float10)local_278,(float10)local_280);
    *param_1 = (float)fVar3;
  }
  FUN_00531050(local_180,2,*param_1,local_200);
  return 1;
}


