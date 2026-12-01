
/* ==== FUN_00553c90 @ 00553c90 ==== 
 * signature: undefined4 __stdcall FUN_00553c90(float * param_1, float * param_2, float * param_3, float * param_4, float * param_5, float * param_6)
 * body: 00553c90-00553ea8
 */

undefined4
FUN_00553c90(float *param_1,float *param_2,float *param_3,float *param_4,float *param_5,
            float *param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float local_16c;
  float local_168;
  float local_164;
  float local_15c;
  float local_158;
  float local_154;
  float local_150;
  float local_148;
  float local_144;
  double local_140;
  double local_138;
  double local_130;
  double local_120;
  double local_118;
  double local_110;
  double local_108;
  double local_100;
  double local_f8;
  double local_f0;
  double local_e8;
  double local_e0;
  double local_d8;
  double local_d0;
  double local_c0;
  double local_b8;
  double local_b0;
  double local_a0;
  double local_98;
  double local_90;
  undefined1 local_80 [128];
  
  local_120 = (double)*param_2;
  local_118 = (double)param_2[1];
  local_110 = (double)param_2[2];
  local_108 = (double)param_2[3];
  FUN_00554ec0(local_80,&local_120);
  local_100 = (double)*param_1;
  local_f8 = (double)param_1[1];
  local_f0 = (double)param_1[2];
  local_e8 = (double)param_1[3];
  iVar5 = FUN_005550d0(local_80,&local_100,&local_c0);
  if (iVar5 != 0) {
    local_158 = (float)local_a0;
    local_154 = (float)local_98;
    local_150 = (float)local_90;
    local_16c = (float)local_c0;
    local_168 = (float)local_b8;
    local_164 = (float)local_b0;
    fVar1 = local_158 - *param_3;
    fVar3 = local_154 - param_3[1];
    fVar4 = local_150 - param_3[2];
    local_e0 = (double)(local_16c * local_16c + local_168 * local_168 + local_164 * local_164);
    fVar2 = fVar1 * local_16c + fVar3 * local_168 + fVar4 * local_164;
    local_d8 = (double)(fVar2 + fVar2);
    local_d0 = (double)((fVar1 * fVar1 + fVar3 * fVar3 + fVar4 * fVar4) - *param_4 * *param_4);
    FUN_0052fcd0(&local_140,&local_e0);
    if (0.0 <= local_140) {
      local_15c = local_158;
      *param_5 = local_158;
      local_144 = local_154;
      param_5[1] = local_154;
      local_148 = local_150;
      param_5[2] = local_150;
      FUN_005373f0(param_5,param_5,&local_16c,local_138);
      *param_6 = local_16c * (float)local_130 + local_15c;
      param_6[1] = local_168 * (float)local_130 + local_144;
      param_6[2] = local_164 * (float)local_130 + local_148;
      return 1;
    }
    *param_5 = 0.0;
    param_5[1] = 0.0;
    param_5[2] = 0.0;
    *param_6 = 0.0;
    param_6[1] = 0.0;
    param_6[2] = 0.0;
  }
  return 0;
}


