
/* ==== FUN_005541a0 @ 005541a0 ==== 
 * signature: undefined __thiscall FUN_005541a0(void * this, undefined4 param_1, undefined4 * param_2, int param_3, int * param_4, int * param_5, int * param_6, float * param_7)
 * body: 005541a0-005546d1
 */

void __thiscall
FUN_005541a0(void *this,undefined4 param_1,undefined4 *param_2,int param_3,int *param_4,int *param_5
            ,int *param_6,float *param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  float *pfVar10;
  float *pfVar11;
  float *pfVar12;
  float fVar13;
  float10 fVar14;
  float10 fVar15;
  double local_90 [2];
  double local_80;
  float local_78;
  float local_74;
  float local_70;
  double local_68;
  double local_60;
  undefined8 local_58;
  float local_50;
  float local_38;
  float local_34;
  float local_30;
  double local_28 [4];
  
  iVar9 = *param_4;
  if (iVar9 == 0) {
    pfVar10 = (float *)*param_2;
    FUN_00554d50(local_28,pfVar10,(float *)param_2[1],(float *)param_2[2]);
    FUN_005416c0(&local_38,pfVar10,param_7);
    fVar14 = FUN_005546e0(local_28,&local_38);
    fVar14 = fVar14 * (float10)-0.16666666666666666;
    *(float *)((int)this + 0x8c) = *(float *)((int)this + 0x8c) + (float)fVar14;
    pfVar10 = (float *)*param_2;
    pfVar11 = (float *)param_2[1];
    local_58._4_4_ = pfVar10[1] + pfVar11[1];
    local_50 = pfVar10[2] + pfVar11[2];
    local_90[0] = (double)local_50;
    local_58._0_4_ = *pfVar11 + *pfVar10;
    FUN_0053f040(&local_58,(float *)&local_58,(float *)param_2[2]);
    FUN_0053f040(&local_58,(float *)&local_58,param_7);
    local_58._4_4_ = local_58._4_4_ * (float)fVar14;
    local_50 = local_50 * (float)fVar14;
    local_90[0] = (double)local_50;
    local_58._0_4_ = (float)local_58 * (float)fVar14;
    FUN_0053f040((void *)((int)this + 0x90),(void *)((int)this + 0x90),(float *)&local_58);
  }
  else {
    if (iVar9 == 1) {
      iVar9 = *param_6;
      local_80 = (double)-(*(float *)(param_3 + iVar9 * 4) /
                          (*(float *)(param_3 + 4 + iVar9 * 4) - *(float *)(param_3 + iVar9 * 4)));
      local_60 = (double)CONCAT44(local_60._4_4_,(float *)*param_2);
      fVar1 = -(*(float *)(param_3 + iVar9 * 4) /
               (*(float *)(param_3 + 8 + iVar9 * 4) - *(float *)(param_3 + iVar9 * 4)));
      FUN_00554d50(local_28,(float *)*param_2,(float *)param_2[1],(float *)param_2[2]);
      FUN_005416c0(local_90,local_60._0_4_,param_7);
      fVar14 = FUN_005546e0(local_28,(float *)local_90);
      fVar14 = fVar14 * (float10)-0.16666666666666666 -
               fVar14 * (float10)-0.16666666666666666 * (float10)fVar1 * (float10)local_80;
      local_60 = (double)fVar14;
      *(float *)((int)this + 0x8c) = *(float *)((int)this + 0x8c) + (float)fVar14;
      pfVar10 = (float *)*param_2;
      pfVar11 = (float *)param_2[1];
      local_34 = pfVar10[1] + pfVar11[1];
      local_30 = pfVar10[2] + pfVar11[2];
      local_68 = (double)local_30;
      local_38 = *pfVar11 + *pfVar10;
      FUN_0053f040(&local_38,&local_38,(float *)param_2[2]);
      pfVar10 = (float *)param_2[*param_6];
      fVar14 = ((float10)3.0 - (float10)local_80) - (float10)fVar1;
      local_68 = (double)((float10)pfVar10[1] * fVar14);
      local_90[0] = (double)((float10)pfVar10[2] * fVar14);
      local_58._0_4_ = (float)((float10)*pfVar10 * fVar14);
      local_58._4_4_ = (float)((float10)pfVar10[1] * fVar14);
      local_50 = (float)((float10)pfVar10[2] * fVar14);
      FUN_005373f0(&local_58,(float *)&local_58,(float *)param_2[*param_6 + 1],local_80);
      FUN_005373f0(&local_58,(float *)&local_58,(float *)param_2[*param_6 + 2],(double)fVar1);
      fVar1 = fVar1 * (float)local_80;
      local_68 = (double)fVar1;
      local_58._4_4_ = local_58._4_4_ * fVar1;
      local_50 = local_50 * fVar1;
      local_90[0] = (double)local_50;
      local_58._0_4_ = (float)local_58 * fVar1;
      local_78 = local_38;
      local_74 = local_34;
      local_70 = local_30;
      FUN_005416c0(&local_78,&local_78,(float *)&local_58);
      if ((float10)1.0 - (float10)local_68 < (float10)*(float *)this) {
        *(undefined4 *)((int)this + 0x8c) = 0;
        *(undefined4 *)((int)this + 0x90) = 0;
        *(undefined4 *)((int)this + 0x94) = 0;
        *(undefined4 *)((int)this + 0x98) = 0;
        return;
      }
      fVar14 = (float10)1.0 / ((float10)1.0 - (float10)local_68);
      local_90[0] = (double)((float10)local_74 * fVar14);
      local_68 = (double)((float10)local_70 * fVar14);
      local_78 = (float)((float10)local_78 * fVar14);
      local_74 = (float)((float10)local_74 * fVar14);
      local_70 = (float)((float10)local_70 * fVar14);
      FUN_0053f040(&local_78,&local_78,param_7);
      fVar1 = (float)local_60;
      local_74 = local_74 * fVar1;
      local_90[0] = (double)local_74;
      local_70 = local_70 * fVar1;
      local_68 = (double)local_70;
      local_78 = local_78 * fVar1;
      FUN_0053f040((void *)((int)this + 0x90),(void *)((int)this + 0x90),&local_78);
      return;
    }
    if (iVar9 == 2) {
      iVar9 = *param_5;
      pfVar10 = (float *)*param_2;
      local_60 = (double)CONCAT44(local_60._4_4_,pfVar10);
      local_80 = (double)(*(float *)(param_3 + iVar9 * 4) /
                         (*(float *)(param_3 + iVar9 * 4) - *(float *)(param_3 + 4 + iVar9 * 4)));
      fVar13 = *(float *)(param_3 + iVar9 * 4) /
               (*(float *)(param_3 + iVar9 * 4) - *(float *)(param_3 + 8 + iVar9 * 4));
      FUN_00554d50(&local_58,pfVar10,(float *)param_2[1],(float *)param_2[2]);
      local_38 = *pfVar10 - *param_7;
      local_34 = *(float *)((int)local_60._0_4_ + 4) - param_7[1];
      local_30 = *(float *)((int)local_60._0_4_ + 8) - param_7[2];
      fVar14 = FUN_005546e0((double *)&local_58,&local_38);
      fVar14 = fVar14 * (float10)-0.16666666666666666 * (float10)fVar13 * (float10)local_80;
      *(float *)((int)this + 0x8c) = (float)((float10)*(float *)((int)this + 0x8c) + fVar14);
      iVar9 = *param_5;
      pfVar10 = (float *)param_2[iVar9];
      fVar15 = ((float10)3.0 - (float10)local_80) - (float10)fVar13;
      fVar1 = pfVar10[1];
      fVar2 = pfVar10[2];
      pfVar11 = (float *)param_2[iVar9 + 1];
      fVar3 = pfVar11[1];
      fVar4 = pfVar11[2];
      pfVar12 = (float *)param_2[iVar9 + 2];
      fVar5 = pfVar12[1];
      fVar6 = pfVar12[2];
      fVar7 = param_7[1];
      fVar8 = param_7[2];
      *(float *)((int)this + 0x90) =
           (float)(fVar14 * (float10)(*pfVar12 * fVar13 +
                                      *pfVar11 * (float)local_80 +
                                      (float)((float10)*pfVar10 * fVar15) + *param_7) +
                  (float10)*(float *)((int)this + 0x90));
      *(float *)((int)this + 0x94) =
           (float)(((float10)fVar3 * (float10)local_80 + (float10)(float)((float10)fVar1 * fVar15) +
                    (float10)fVar5 * (float10)fVar13 + (float10)fVar7) * fVar14) +
           *(float *)((int)this + 0x94);
      *(float *)((int)this + 0x98) =
           (float)((float10)(fVar6 * fVar13 +
                             fVar4 * (float)local_80 + (float)((float10)fVar2 * fVar15) + fVar8) *
                  fVar14) + *(float *)((int)this + 0x98);
      return;
    }
  }
  return;
}


