
/* ==== FUN_00551cb0 @ 00551cb0 ==== 
 * signature: undefined __thiscall FUN_00551cb0(void * this, undefined4 * param_1, float * param_2, float * param_3, float * param_4, float * param_5, float * param_6, float * param_7, float * param_8, float * param_9)
 * body: 00551cb0-00553ac1
 */

void __thiscall
FUN_00551cb0(void *this,undefined4 *param_1,float *param_2,float *param_3,float *param_4,
            float *param_5,float *param_6,float *param_7,float *param_8,float *param_9)

{
  float fVar1;
  float fVar2;
  float fVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  float10 fVar9;
  float10 fVar10;
  float10 fVar11;
  float10 fVar12;
  float10 fVar13;
  float10 fVar14;
  float10 fVar15;
  float10 fVar16;
  float *pfVar17;
  double local_158;
  double local_150;
  float local_148;
  float local_144;
  float local_140;
  undefined4 local_13c;
  double local_138;
  float local_130;
  float local_12c;
  float local_128;
  undefined4 local_124;
  double local_120;
  double local_118;
  float local_110;
  float local_10c;
  float local_108;
  float local_100;
  float local_fc;
  float local_f8;
  double local_f0;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_98;
  float local_94;
  float local_90;
  float local_88;
  float local_84;
  float local_80;
  float local_78;
  float local_74;
  float local_70;
  float local_68;
  float local_64;
  float local_60;
  float local_58;
  float local_54;
  float local_50;
  float local_48;
  float local_44;
  float local_40;
  float local_38;
  float local_34;
  float local_30;
  float local_28;
  float local_24;
  float local_20;
  float local_18 [5];
  
  local_48 = *param_5;
  local_44 = param_5[1];
  local_40 = param_5[2];
  local_c8 = *param_6;
  local_c4 = param_6[1];
  local_c0 = param_6[2];
  local_bc = param_6[3];
  local_148 = 0.0;
  local_144 = 0.0;
  local_140 = 0.0;
  local_158 = 0.0;
  switch(*param_1) {
  case 0:
    local_158 = (double)(*param_3 * *param_3 * 3.1415927);
    local_148 = *param_4;
    local_144 = param_4[1];
    local_140 = param_4[2];
    goto switchD_00551d47_default;
  case 1:
    FUN_00530a00(&local_c8,param_7,&local_a8);
    if (local_a8 * local_a8 + local_a0 * local_a0 + local_a4 * local_a4 < *(float *)this)
    goto LAB_005528f2;
    FUN_0052f840(&local_a8);
    local_b8 = *param_9 - *param_8;
    local_b4 = param_9[1] - param_8[1];
    local_b0 = param_9[2] - param_8[2];
    local_e8 = *param_8;
    local_e4 = param_8[1];
    local_e0 = param_8[2];
    FUN_005373f0(&local_e8,&local_e8,&local_b8,0.5);
    fVar16 = FUN_0052f410(&local_b8);
    dVar4 = (double)fVar16;
    if ((float10)*(float *)this <= fVar16) {
      local_88 = local_b8;
      local_84 = local_b4;
      local_80 = local_b0;
      FUN_00530b30(&local_88,&local_e8);
      FUN_00530b50(&local_88);
      FUN_00553c90(param_7,&local_88,param_4,param_3,&local_38,&local_28);
      if (local_c4 * (local_24 - local_34) +
          local_c0 * (local_20 - local_30) + (local_28 - local_38) * local_c8 < 0.0) {
        pfVar17 = &local_28;
      }
      else {
        pfVar17 = &local_38;
      }
      FUN_00530a00(&local_c8,pfVar17,&local_68);
      fVar2 = local_c8 * *param_7 + local_c4 * param_7[1] + local_c0 * param_7[2];
      if (*(float *)this < fVar2) {
        FUN_00530a00(param_7,param_4,local_18);
        FUN_00530a00(&local_c8,local_18,&local_d8);
        local_98 = local_d8 - local_68;
        local_94 = local_d4 - local_64;
        local_90 = local_d0 - local_60;
        fVar16 = FUN_0052f410(&local_98);
        local_138 = (double)fVar16;
        local_78 = local_d8 - local_e8;
        local_74 = local_d4 - local_e4;
        local_70 = local_d0 - local_e0;
        fVar2 = *param_3;
        fVar3 = *param_2;
        fVar16 = FUN_0052f410(&local_78);
        local_120 = (double)ABS((float10)local_138 - fVar16);
        local_58 = local_e8 - *param_4;
        local_54 = local_e4 - param_4[1];
        local_50 = local_e0 - param_4[2];
        fVar1 = *param_3;
        fVar16 = FUN_0052f410(&local_58);
        fVar9 = (float10)dVar4 / ((float10)*param_3 + (float10)*param_3);
        fVar10 = fVar9 * fVar9 * fVar9;
        fVar9 = (fVar10 * (float10)0.12 + fVar9 * fVar9 * fVar10 * (float10)0.29 + fVar9) *
                (float10)*param_3;
        fVar16 = ABS(((fVar9 + fVar9) * (float10)*param_3 -
                     ((float10)*param_3 - ((float10)fVar1 - fVar16)) * (float10)dVar4) *
                     (float10)0.5);
        local_118 = (double)fVar16;
        if (*(float *)this <= (float)fVar16) {
          if (*(float *)this <= (float)local_138) {
            fVar16 = FUN_0052f410(&local_78);
            local_f0 = (double)CONCAT44(local_f0._4_4_,(float)(fVar16 / (float10)local_138));
            if (fVar16 / (float10)local_138 < (float10)1.0) {
              fVar16 = (float10)FUN_005a7b90();
            }
            else {
              fVar16 = (float10)0.0;
            }
            fVar9 = (float10)local_138;
            fVar10 = FUN_0052f410(&local_78);
            fVar16 = (float10)(float)(fVar16 * (float10)SQRT(ABS(fVar2 * fVar2 - fVar3 * fVar3)) *
                                     fVar9) - (float10)dVar4 * (float10)0.5 * fVar10;
          }
          else {
            fVar16 = (float10)0.0;
          }
          local_f0 = (double)fVar16;
          local_158 = (double)((float10)local_118 - fVar16);
          if ((float10)*(float *)this <= (float10)local_118 - fVar16) {
            local_100 = *param_4;
            local_fc = param_4[1];
            local_f8 = param_4[2];
            FUN_005373f0(&local_100,&local_100,&local_a8,
                         (dVar4 * dVar4 * dVar4) / (local_118 * 12.0));
            dVar4 = SQRT(ABS((local_120 * local_138 + local_120 * local_138) - local_120 * local_120
                            ));
            dVar4 = dVar4 + dVar4;
            dVar5 = dVar4 / (local_138 + local_138);
            dVar6 = dVar5 * dVar5 * dVar5;
            dVar5 = ((dVar5 + dVar5 +
                     dVar6 * 0.23999999463558197 + dVar6 * dVar5 * dVar5 * 0.5799999833106995) *
                     local_138 * local_138 - (local_138 - local_120) * dVar4) * 0.5;
            if ((local_138 < (double)*(float *)this) || ((float)dVar5 < *(float *)this)) {
              local_110 = 0.0;
              local_10c = 0.0;
              local_108 = 0.0;
            }
            else {
              local_110 = local_d8;
              local_10c = local_d4;
              local_108 = local_d0;
              FUN_005373f0(&local_110,&local_110,&local_a8,(dVar4 * dVar4 * dVar4) / (dVar5 * 12.0))
              ;
            }
            local_140 = -(float)local_f0;
            local_148 = local_110 * local_140;
            local_144 = local_10c * local_140;
            local_140 = local_108 * local_140;
            FUN_005373f0(&local_148,&local_148,&local_100,local_118);
            fVar16 = (float10)1.0 / (float10)local_158;
            local_144 = (float)((float10)local_144 * fVar16);
            local_140 = (float)((float10)local_140 * fVar16);
            local_148 = (float)((float10)local_148 * fVar16);
            goto switchD_00551d47_default;
          }
        }
      }
      else {
        local_58 = local_e8 - *param_4;
        local_54 = local_e4 - param_4[1];
        local_50 = local_e0 - param_4[2];
        fVar3 = *param_3;
        fVar16 = FUN_0052f410(&local_58);
        fVar9 = (float10)dVar4 / ((float10)*param_3 + (float10)*param_3);
        fVar10 = fVar9 * fVar9 * fVar9;
        fVar9 = (fVar10 * (float10)0.12 + fVar9 * fVar9 * fVar10 * (float10)0.29 + fVar9) *
                (float10)*param_3;
        fVar16 = ABS(((fVar9 + fVar9) * (float10)*param_3 -
                     ((float10)*param_3 - ((float10)fVar3 - fVar16)) * (float10)dVar4) *
                     (float10)0.5);
        local_138 = (double)fVar16;
        if (*(float *)this <= (float)fVar16) {
          if (-*(float *)this < fVar2) {
            local_144 = param_4[1];
            local_140 = param_4[2];
            local_148 = *param_4;
            FUN_005373f0(&local_148,&local_148,param_7,(dVar4 * dVar4 * dVar4) / (local_138 * 12.0))
            ;
            local_158 = local_138;
            goto switchD_00551d47_default;
          }
          local_12c = param_4[1];
          local_128 = param_4[2];
          local_130 = *param_4;
          FUN_005373f0(&local_130,&local_130,&local_a8,(dVar4 * dVar4 * dVar4) / (local_138 * 12.0))
          ;
        }
        else {
          local_130 = 0.0;
          local_12c = 0.0;
          local_128 = 0.0;
        }
        FUN_00530a00(param_7,param_4,local_18);
        FUN_00530a00(&local_c8,local_18,&local_d8);
        local_78 = local_d8 - local_68;
        local_74 = local_d4 - local_64;
        local_70 = local_d0 - local_60;
        fVar16 = FUN_0052f410(&local_78);
        local_120 = (double)fVar16;
        local_98 = local_d8 - local_e8;
        local_94 = local_d4 - local_e4;
        local_90 = local_d0 - local_e0;
        fVar16 = FUN_0052f410(&local_98);
        dVar4 = (double)fVar16;
        local_118 = (double)SQRT(ABS(*param_3 * *param_3 - *param_2 * *param_2));
        if (*(float *)this <= (float)local_120) {
          local_f0 = (double)CONCAT44(local_f0._4_4_,(float)((float10)dVar4 / (float10)local_120));
          if ((float10)dVar4 / (float10)local_120 < (float10)1.0) {
            fVar16 = (float10)FUN_005a7b90();
          }
          else {
            fVar16 = (float10)0.0;
          }
          fVar9 = (float10)local_118;
          fVar10 = (float10)local_120;
          fVar11 = FUN_0052f410(&local_b8);
          fVar16 = ABS((float10)(double)(fVar16 * fVar9 * fVar10) -
                       fVar11 * (float10)0.5 * (float10)dVar4);
          dVar8 = local_118 * local_120 * 3.141592653589793;
          local_150 = ABS(dVar8 - (double)fVar16);
          dVar4 = local_120 - dVar4;
          dVar7 = SQRT(ABS((dVar4 * local_120 + dVar4 * local_120) - dVar4 * dVar4));
          dVar7 = dVar7 + dVar7;
          dVar5 = dVar7 / (local_120 + local_120);
          dVar6 = dVar5 * dVar5 * dVar5;
          dVar4 = ABS((ABS((dVar5 + dVar5 +
                           dVar6 * 0.23999999463558197 + dVar6 * dVar5 * dVar5 * 0.5799999833106995)
                           * local_120) * local_120 - (local_120 - dVar4) * dVar7) * 0.5);
          local_120 = dVar8;
          if ((double)*(float *)this <= dVar4) {
            FUN_0052f840(&local_78);
            local_110 = local_d8;
            local_10c = local_d4;
            local_108 = local_d0;
            FUN_005373f0(&local_110,&local_110,&local_78,(dVar7 * dVar7 * dVar7) / (dVar4 * 12.0));
            local_f8 = (float)fVar16;
          }
          else {
            local_f8 = 0.0;
            local_110 = 0.0;
            local_10c = 0.0;
            local_108 = 0.0;
          }
          if (*(float *)this <= (float)local_150) {
            local_f8 = -local_f8;
            local_100 = local_110 * local_f8;
            local_fc = local_10c * local_f8;
            local_f8 = local_108 * local_f8;
            FUN_005373f0(&local_100,&local_100,&local_d8,local_120);
            fVar16 = (float10)1.0 / (float10)local_150;
            local_100 = (float)((float10)local_100 * fVar16);
            local_fc = (float)((float10)local_fc * fVar16);
            local_f8 = (float)((float10)local_f8 * fVar16);
          }
          else {
            local_100 = 0.0;
            local_fc = 0.0;
            local_f8 = 0.0;
            local_150 = 0.0;
          }
        }
        else {
          local_150 = 0.0;
          local_100 = 0.0;
          local_fc = 0.0;
          local_f8 = 0.0;
        }
        local_158 = local_150 + local_138;
        if ((double)*(float *)this <= local_158) {
          local_148 = local_130 * (float)local_138;
          local_144 = local_12c * (float)local_138;
          local_140 = local_128 * (float)local_138;
          FUN_005373f0(&local_148,&local_148,&local_100,local_150);
          fVar16 = (float10)1.0 / (float10)local_158;
          local_144 = (float)((float10)local_144 * fVar16);
          local_140 = (float)((float10)local_140 * fVar16);
          local_148 = (float)((float10)local_148 * fVar16);
          goto switchD_00551d47_default;
        }
      }
    }
    break;
  case 2:
LAB_005528f2:
    fVar2 = local_c8 * *param_7 + local_c4 * param_7[1] + local_c0 * param_7[2];
    if (fVar2 < 0.0) {
      FUN_00530a00(param_7,param_4,local_18);
      FUN_00530a00(&local_c8,local_18,&local_148);
      local_158 = (double)ABS((*param_3 * *param_3 - *param_2 * *param_2) * fVar2 * 3.1415927);
      goto switchD_00551d47_default;
    }
    break;
  case 3:
    FUN_00530a00(&local_c8,param_7,&local_100);
    local_fc = local_fc * -1.0;
    local_f8 = local_f8 * -1.0;
    local_100 = local_100 * -1.0;
    if (*(float *)this <= local_fc * local_fc + local_f8 * local_f8 + local_100 * local_100) {
      FUN_0052f840(&local_100);
      local_68 = *param_9 - *param_8;
      local_64 = param_9[1] - param_8[1];
      local_60 = param_9[2] - param_8[2];
      local_d8 = *param_8;
      local_d4 = param_8[1];
      local_d0 = param_8[2];
      FUN_005373f0(&local_d8,&local_d8,&local_68,0.5);
      fVar16 = FUN_0052f410(&local_68);
      dVar4 = (double)fVar16;
      if (fVar16 < (float10)*(float *)this) {
        local_158 = (double)(*param_3 * *param_3 * 3.1415927);
        local_148 = *param_4;
        local_144 = param_4[1];
        local_140 = param_4[2];
        goto switchD_00551d47_default;
      }
      local_78 = local_68;
      local_74 = local_64;
      local_70 = local_60;
      FUN_00530b30(&local_78,&local_d8);
      FUN_00530b50(&local_78);
      FUN_00553c90(param_7,&local_78,param_4,param_3,&local_28,&local_38);
      if ((local_38 - local_28) * local_c8 +
          (local_34 - local_24) * local_c4 + (local_30 - local_20) * local_c0 < 0.0) {
        pfVar17 = &local_38;
      }
      else {
        pfVar17 = &local_28;
      }
      FUN_00530a00(&local_c8,pfVar17,&local_88);
      FUN_00530a00(param_7,param_4,local_18);
      FUN_00530a00(&local_c8,local_18,&local_e8);
      fVar2 = local_c8 * *param_7 + local_c4 * param_7[1] + local_c0 * param_7[2];
      local_120 = (double)fVar2;
      if (*(float *)this < fVar2) {
        local_98 = local_e8 - local_88;
        local_94 = local_e4 - local_84;
        local_90 = local_e0 - local_80;
        fVar16 = FUN_0052f410(&local_98);
        local_138 = (double)fVar16;
        local_110 = local_e8 - local_d8;
        local_10c = local_e4 - local_d4;
        local_108 = local_e0 - local_d0;
        fVar3 = SQRT(ABS(*param_3 * *param_3 - *param_2 * *param_2));
        fVar16 = FUN_0052f410(&local_110);
        dVar5 = (double)ABS((float10)local_138 - fVar16);
        local_58 = local_d8 - *param_4;
        local_54 = local_d4 - param_4[1];
        local_50 = local_d0 - param_4[2];
        fVar2 = *param_3;
        fVar16 = FUN_0052f410(&local_58);
        fVar9 = (float10)dVar4 / ((float10)*param_3 + (float10)*param_3);
        fVar10 = fVar9 * fVar9 * fVar9;
        fVar9 = (fVar10 * (float10)0.12 + fVar9 * fVar9 * fVar10 * (float10)0.29 + fVar9) *
                (float10)*param_3;
        fVar16 = ABS(((fVar9 + fVar9) * (float10)*param_3 -
                     ((float10)*param_3 - ((float10)fVar2 - fVar16)) * (float10)dVar4) *
                     (float10)0.5);
        local_118 = (double)fVar16;
        if (*(float *)this <= (float)fVar16) {
          if (*(float *)this <= (float)local_138) {
            fVar16 = FUN_0052f410(&local_110);
            local_f0 = (double)CONCAT44(local_f0._4_4_,(float)(fVar16 / (float10)local_138));
            if (fVar16 / (float10)local_138 < (float10)1.0) {
              fVar16 = (float10)FUN_005a7b90();
            }
            else {
              fVar16 = (float10)0.0;
            }
            fVar9 = (float10)local_138;
            fVar10 = FUN_0052f410(&local_110);
            local_120 = (double)((float10)(double)(fVar16 * (float10)fVar3 * fVar9) -
                                (float10)dVar4 * (float10)0.5 * fVar10);
          }
          else {
            local_120 = 0.0;
          }
          dVar6 = (double)fVar3 * local_138;
          local_158 = ABS(((double)*param_3 * (double)*param_3 - dVar6) * 3.141592653589793 -
                          ABS(local_118 - local_120));
          if ((double)*(float *)this <= local_158) {
            local_b8 = *param_4;
            local_b4 = param_4[1];
            local_b0 = param_4[2];
            FUN_005373f0(&local_b8,&local_b8,&local_100,(dVar4 * dVar4 * dVar4) / (local_118 * 12.0)
                        );
            local_a0 = -(float)local_118;
            local_a8 = local_b8 * local_a0;
            local_a4 = local_b4 * local_a0;
            local_a0 = local_b0 * local_a0;
            FUN_005373f0(&local_a8,&local_a8,param_4,(double)(*param_3 * *param_3 * 3.1415927));
            fVar16 = ABS((float10)*param_3 * (float10)*param_3 * (float10)3.141592653589793 -
                         (float10)local_118);
            if ((float10)*(float *)this <= fVar16) {
              fVar10 = (float10)1.0 / fVar16;
              local_118 = (double)((float10)local_a4 * fVar10);
              fVar9 = fVar10 * (float10)local_a8;
              fVar11 = (float10)local_118;
              local_a0 = (float)((float10)local_a0 * fVar10);
            }
            else {
              fVar16 = (float10)0.0;
              fVar9 = (float10)0.0;
              fVar11 = (float10)0.0;
              local_a0 = 0.0;
            }
            fVar10 = SQRT(ABS(((float10)dVar5 * (float10)local_138 +
                              (float10)dVar5 * (float10)local_138) - (float10)dVar5 * (float10)dVar5
                             ));
            fVar10 = fVar10 + fVar10;
            fVar12 = (float10)local_138;
            fVar13 = fVar10 / (fVar12 + fVar12);
            fVar2 = (float)(fVar13 * fVar13);
            local_f0 = (double)CONCAT44(local_f0._4_4_,fVar2);
            fVar14 = fVar13 * fVar13 * fVar13;
            fVar2 = (float)(((fVar13 + fVar13 +
                             (float10)(float)fVar14 * (float10)0.24 +
                             fVar14 * (float10)fVar2 * (float10)0.58) * fVar12 * fVar12 -
                            (fVar12 - (float10)dVar5) * fVar10) * (float10)0.5);
            if ((fVar12 < (float10)*(float *)this) || (fVar2 < *(float *)this)) {
              fVar10 = (float10)0.0;
              local_110 = 0.0;
              local_10c = 0.0;
            }
            else {
              local_108 = local_e0;
              fVar10 = (fVar10 * fVar10 * fVar10) / ((float10)fVar2 * (float10)12.0);
              local_10c = (float)((float10)local_fc * fVar10 + (float10)local_e4);
              local_118 = (double)((float10)local_f8 * fVar10 + (float10)local_e0);
              local_110 = (float)((float10)local_100 * fVar10 + (float10)local_e8);
              fVar10 = (float10)local_118;
            }
            fVar12 = -(float10)local_120;
            fVar13 = (float10)dVar6 * (float10)3.141592653589793;
            fVar14 = ABS(fVar13 - (float10)local_120);
            if ((float10)*(float *)this <= fVar14) {
              fVar15 = (float10)1.0 / fVar14;
              local_12c = (float)((float10)(float)((float10)local_e4 * fVar13 +
                                                  (float10)(float)((float10)local_10c * fVar12)) *
                                 fVar15);
              local_128 = (float)((float10)(float)((float10)local_e0 * fVar13 +
                                                  (float10)(float)(fVar10 * fVar12)) * fVar15);
              local_130 = (float)((float10)(float)((float10)local_e8 * fVar13 +
                                                  (float10)(float)((float10)local_110 * fVar12)) *
                                 fVar15);
            }
            else {
              fVar14 = (float10)0.0;
              local_130 = 0.0;
              local_12c = 0.0;
              local_128 = 0.0;
            }
            fVar14 = -fVar14;
            fVar10 = (float10)1.0 / (float10)local_158;
            local_144 = (float)((float10)(float)(fVar11 * fVar16 +
                                                (float10)(float)((float10)local_12c * fVar14)) *
                               fVar10);
            local_140 = (float)((float10)(float)((float10)local_a0 * fVar16 +
                                                (float10)(float)((float10)local_128 * fVar14)) *
                               fVar10);
            local_148 = (float)((fVar9 * fVar16 + (float10)(float)((float10)local_130 * fVar14)) *
                               fVar10);
            goto switchD_00551d47_default;
          }
          break;
        }
        goto switchD_00551d47_caseD_4;
      }
      local_98 = local_d8 - *param_4;
      local_94 = local_d4 - param_4[1];
      local_90 = local_d0 - param_4[2];
      fVar2 = *param_3;
      fVar16 = FUN_0052f410(&local_98);
      fVar9 = (float10)dVar4 / ((float10)*param_3 + (float10)*param_3);
      fVar10 = fVar9 * fVar9 * fVar9;
      fVar9 = (fVar10 * (float10)0.12 + fVar10 * fVar9 * fVar9 * (float10)0.29 + fVar9) *
              (float10)*param_3;
      fVar16 = ABS(((fVar9 + fVar9) * (float10)*param_3 -
                   ((float10)*param_3 - ((float10)fVar2 - fVar16)) * (float10)dVar4) * (float10)0.5)
      ;
      local_118 = (double)ABS((float10)*param_3 * (float10)*param_3 * (float10)3.141592653589793 -
                              fVar16);
      if ((float10)*(float *)this <= fVar16) {
        local_b8 = *param_4;
        if (-*(float *)this < (float)local_120) {
          local_b4 = param_4[1];
          local_b0 = param_4[2];
          FUN_005373f0(&local_b8,&local_b8,param_7,
                       (double)-(((float10)dVar4 * (float10)dVar4 * (float10)dVar4) /
                                (fVar16 * (float10)12.0)));
          local_128 = -(float)fVar16;
          local_130 = local_b8 * local_128;
          local_12c = local_b4 * local_128;
          local_128 = local_b0 * local_128;
          FUN_005373f0(&local_130,&local_130,param_4,(double)(*param_3 * *param_3 * 3.1415927));
          fVar16 = (float10)1.0 / (float10)local_118;
          local_144 = (float)((float10)local_12c * fVar16);
          local_140 = (float)((float10)local_128 * fVar16);
          local_148 = (float)((float10)local_130 * fVar16);
          local_13c = local_124;
          local_158 = local_118;
          local_130 = local_148;
          local_12c = local_144;
          local_128 = local_140;
          goto switchD_00551d47_default;
        }
        local_b4 = param_4[1];
        local_b0 = param_4[2];
        FUN_005373f0(&local_b8,&local_b8,&local_100,
                     (double)(((float10)dVar4 * (float10)dVar4 * (float10)dVar4) /
                             (fVar16 * (float10)12.0)));
        local_128 = -(float)fVar16;
        local_130 = local_b8 * local_128;
        local_12c = local_b4 * local_128;
        local_128 = local_b0 * local_128;
        FUN_005373f0(&local_130,&local_130,param_4,(double)(*param_3 * *param_3 * 3.1415927));
        fVar16 = (float10)1.0 / (float10)local_118;
        local_130 = (float)((float10)local_130 * fVar16);
        local_12c = (float)((float10)local_12c * fVar16);
        local_128 = (float)((float10)local_128 * fVar16);
      }
      else {
        local_148 = *param_4;
        local_144 = param_4[1];
        local_140 = param_4[2];
      }
      local_58 = local_e8 - local_88;
      local_54 = local_e4 - local_84;
      local_50 = local_e0 - local_80;
      fVar16 = FUN_0052f410(&local_58);
      dVar5 = (double)fVar16;
      local_a8 = local_e8 - local_d8;
      local_a4 = local_e4 - local_d4;
      local_a0 = local_e0 - local_d0;
      fVar2 = *param_3;
      fVar3 = *param_2;
      fVar9 = FUN_0052f410(&local_a8);
      local_120 = (double)ABS((float10)dVar5 - fVar9);
      if (*(float *)this <= (float)fVar16) {
        fVar16 = FUN_0052f410(&local_a8);
        local_f0 = (double)CONCAT44(local_f0._4_4_,(float)(fVar16 / (float10)dVar5));
        if (fVar16 / (float10)dVar5 < (float10)1.0) {
          fVar16 = (float10)FUN_005a7b90();
        }
        else {
          fVar16 = (float10)0.0;
        }
        fVar9 = FUN_0052f410(&local_a8);
        local_138 = (double)((float10)(float)(fVar16 * (float10)SQRT(ABS(fVar2 * fVar2 -
                                                                         fVar3 * fVar3)) *
                                             (float10)dVar5) - (float10)dVar4 * (float10)0.5 * fVar9
                            );
        dVar4 = SQRT(ABS((local_120 * dVar5 + local_120 * dVar5) - local_120 * local_120));
        dVar4 = dVar4 + dVar4;
        dVar6 = dVar4 / (dVar5 + dVar5);
        dVar7 = dVar6 * dVar6 * dVar6;
        dVar5 = ABS(((dVar6 + dVar6 +
                     dVar7 * 0.23999999463558197 + dVar7 * dVar6 * dVar6 * 0.5799999833106995) *
                     dVar5 * dVar5 - (dVar5 - local_120) * dVar4) * 0.5);
        if (dVar5 < (double)*(float *)this) goto LAB_00552fac;
        local_110 = local_e8;
        local_10c = local_e4;
        local_108 = local_e0;
        FUN_005373f0(&local_110,&local_110,&local_100,(dVar4 * dVar4 * dVar4) / (dVar5 * 12.0));
      }
      else {
LAB_00552fac:
        local_138 = 0.0;
        local_110 = 0.0;
        local_10c = 0.0;
        local_108 = 0.0;
      }
      local_158 = local_138 + local_118;
      if (local_158 < (double)*(float *)this) {
        local_158 = 0.0;
        local_148 = 0.0;
        local_144 = 0.0;
        local_140 = 0.0;
      }
      else {
        local_148 = local_130 * (float)local_118;
        local_144 = local_12c * (float)local_118;
        local_140 = local_128 * (float)local_118;
        FUN_005373f0(&local_148,&local_148,&local_110,local_138);
        fVar16 = (float10)1.0 / (float10)local_158;
        local_144 = (float)((float10)local_144 * fVar16);
        local_140 = (float)((float10)local_140 * fVar16);
        local_148 = (float)((float10)local_148 * fVar16);
      }
      goto switchD_00551d47_default;
    }
  case 4:
switchD_00551d47_caseD_4:
    fVar2 = local_c8 * *param_7 + local_c4 * param_7[1] + local_c0 * param_7[2];
    if (fVar2 <= 0.0) {
      local_158 = (double)(*param_3 * *param_3 * 3.1415927);
      local_148 = *param_4;
      local_144 = param_4[1];
      local_140 = param_4[2];
      goto switchD_00551d47_default;
    }
    fVar3 = *param_3 * *param_3 * 3.1415927;
    fVar2 = (*param_3 * *param_3 - *param_2 * *param_2) * fVar2 * 3.1415927;
    local_158 = ABS((double)fVar3 - (double)fVar2);
    if ((double)*(float *)this <= local_158) {
      FUN_00530a00(param_7,param_4,local_18);
      FUN_00530a00(&local_c8,local_18,&local_98);
      fVar2 = -fVar2;
      fVar16 = (float10)1.0 / (float10)local_158;
      local_144 = (float)(((float10)param_4[1] * (float10)fVar3 + (float10)(local_94 * fVar2)) *
                         fVar16);
      local_140 = (float)((float10)(param_4[2] * fVar3 + local_90 * fVar2) * fVar16);
      local_148 = (float)((float10)(*param_4 * fVar3 + local_98 * fVar2) * fVar16);
      goto switchD_00551d47_default;
    }
    break;
  default:
    goto switchD_00551d47_default;
  }
  local_158 = 0.0;
switchD_00551d47_default:
  dVar4 = (double)local_44 * (double)local_44 +
          (double)local_40 * (double)local_40 + (double)local_48 * (double)local_48;
  if (dVar4 < (double)*(float *)this) {
    dVar4 = 0.0;
    local_48 = 0.0;
    local_44 = 1.0;
    local_40 = 0.0;
  }
  fVar2 = *(float *)((int)this + 0x20);
  fVar3 = *(float *)((int)this + 0x24);
  FUN_0052f840(&local_48);
  fVar16 = (float10)(local_158 * 3.0 * (double)fVar3 * dVar4) +
           (float10)((double)fVar2 * dVar4 * local_158);
  fVar2 = (float)((float10)local_48 * fVar16);
  fVar3 = (float)((float10)local_44 * fVar16);
  fVar16 = fVar16 * (float10)local_40;
  *(float *)((int)this + 0x58) = *(float *)((int)this + 0x58) + (float)local_158;
  *(float *)((int)this + 0x6c) =
       (float)((fVar16 * (float10)local_144 - (float10)local_140 * (float10)fVar3) +
              (float10)*(float *)((int)this + 0x6c));
  *(float *)((int)this + 0x70) =
       (float)((float10)fVar2 * (float10)local_140 - (float10)local_148 * fVar16) +
       *(float *)((int)this + 0x70);
  *(float *)((int)this + 0x74) =
       (local_148 * fVar3 - fVar2 * local_144) + *(float *)((int)this + 0x74);
  *(float *)((int)this + 0x7c) = *(float *)((int)this + 0x7c) + 0.0;
  *(float *)((int)this + 0x80) = *(float *)((int)this + 0x80) + 0.0;
  *(float *)((int)this + 0x84) = *(float *)((int)this + 0x84) + 0.0;
  *(float *)((int)this + 0x5c) = fVar2 + *(float *)((int)this + 0x5c);
  *(float *)((int)this + 0x60) = fVar3 + *(float *)((int)this + 0x60);
  *(float *)((int)this + 100) = (float)(fVar16 + (float10)*(float *)((int)this + 100));
  return;
}


