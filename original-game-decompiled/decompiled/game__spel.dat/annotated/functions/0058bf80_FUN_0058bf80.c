
/* ==== FUN_0058bf80 @ 0058bf80 ==== 
 * signature: float10 __thiscall FUN_0058bf80(int param_1, void * param_2, void * param_3)
 * body: 0058bf80-0058c067
 */

float10 __thiscall FUN_0058bf80(int param_1,void *param_2,void *param_3)

{
  float10 fVar1;
  float10 fVar2;
  double local_c0;
  double local_b8;
  double local_b0;
  double local_a0;
  double local_98;
  double local_90;
  double local_80;
  double local_78;
  double local_70;
  double local_60;
  double local_58;
  double local_50;
  double local_40;
  double local_38;
  double local_30;
  double local_20 [4];
  
  FUN_005324d0(param_2,(float *)(param_1 + 0x30),&local_a0);
  FUN_005324d0(param_3,(float *)(param_1 + 0x40),&local_40);
  FUN_005325d0(param_3,(double *)(param_1 + 0x50),local_20);
  FUN_005325d0(param_3,(double *)(param_1 + 0x70),&local_60);
  local_80 = local_40 - local_a0;
  local_78 = local_38 - local_98;
  local_70 = local_30 - local_90;
  FUN_0052fb90(&local_c0,&local_80,local_20);
  fVar1 = FUN_0052f440(&local_c0);
  fVar2 = (float10)local_60 * (float10)local_c0 +
          (float10)local_b8 * (float10)local_58 + (float10)local_b0 * (float10)local_50 +
          (float10)*(double *)(param_1 + 0x28);
  if (fVar2 < fVar1) {
    fVar1 = (float10)(double)fVar2;
  }
  return fVar1;
}


