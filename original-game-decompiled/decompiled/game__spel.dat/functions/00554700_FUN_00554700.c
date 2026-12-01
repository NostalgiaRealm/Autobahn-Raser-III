
/* ==== FUN_00554700 @ 00554700 ==== 
 * signature: undefined __thiscall FUN_00554700(void * this, int param_1, int param_2, undefined4 * param_3, int * param_4, int param_5, int * param_6, int * param_7, int * param_8)
 * body: 00554700-00554d04
 */

void __thiscall
FUN_00554700(void *this,int param_1,int param_2,undefined4 *param_3,int *param_4,int param_5,
            int *param_6,int *param_7,int *param_8)

{
  float fVar1;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  float fVar5;
  float10 fVar6;
  float10 fVar7;
  float10 fVar8;
  undefined8 local_98;
  float local_90;
  float local_88;
  float local_84;
  float local_80;
  undefined8 local_78;
  float local_70;
  float local_68;
  float local_64;
  float local_60;
  double local_58;
  float local_50;
  float local_4c;
  float local_48;
  double local_40;
  float local_38;
  float local_34;
  float local_30;
  float local_28;
  float local_24;
  float local_20;
  float local_18;
  float local_14;
  float local_10;
  
  iVar2 = *param_6;
  if (iVar2 == 0) {
    pfVar3 = (float *)*param_3;
    pfVar4 = (float *)param_3[1];
    local_84 = pfVar3[1] + pfVar4[1];
    local_80 = pfVar3[2] + pfVar4[2];
    local_98 = (double)local_80;
    local_88 = *pfVar3 + *pfVar4;
    FUN_0053f040(&local_88,&local_88,(float *)param_3[2]);
    local_84 = local_84 * 0.33333334;
    local_80 = local_80 * 0.33333334;
    local_58._0_4_ = 1.0;
    local_98 = (double)local_80;
    local_88 = local_88 * 0.33333334;
  }
  else if (iVar2 == 1) {
    iVar2 = *param_8;
    local_58 = (double)-(*(float *)(param_5 + iVar2 * 4) /
                        (*(float *)(param_5 + 4 + iVar2 * 4) - *(float *)(param_5 + iVar2 * 4)));
    pfVar3 = (float *)*param_3;
    pfVar4 = (float *)param_3[1];
    local_40 = (double)-(*(float *)(param_5 + iVar2 * 4) /
                        (*(float *)(param_5 + 8 + iVar2 * 4) - *(float *)(param_5 + iVar2 * 4)));
    local_4c = pfVar3[1] + pfVar4[1];
    local_48 = pfVar3[2] + pfVar4[2];
    local_98 = (double)local_48;
    local_50 = *pfVar3 + *pfVar4;
    FUN_0053f040(&local_50,&local_50,(float *)param_3[2]);
    local_4c = local_4c * 0.33333334;
    local_48 = local_48 * 0.33333334;
    local_50 = local_50 * 0.33333334;
    pfVar3 = (float *)param_3[*param_8];
    fVar6 = (((float10)3.0 - (float10)local_58) - (float10)local_40) * (float10)0.3333333333333333;
    local_98 = (double)((float10)pfVar3[1] * fVar6);
    local_78 = (double)((float10)pfVar3[2] * fVar6);
    local_68 = (float)((float10)*pfVar3 * fVar6);
    local_64 = (float)((float10)pfVar3[1] * fVar6);
    local_60 = (float)((float10)pfVar3[2] * fVar6);
    FUN_005373f0(&local_68,&local_68,(float *)param_3[*param_8 + 1],local_58 * 0.3333333333333333);
    FUN_005373f0(&local_68,&local_68,(float *)param_3[*param_8 + 2],local_40 * 0.3333333333333333);
    fVar6 = (float10)local_40 * (float10)local_58;
    local_78 = (double)fVar6;
    local_98 = (double)((float10)local_60 * fVar6);
    local_68 = (float)((float10)local_68 * fVar6);
    local_64 = (float)((float10)local_64 * fVar6);
    local_60 = (float)((float10)local_60 * fVar6);
    local_88 = local_50;
    local_84 = local_4c;
    local_80 = local_48;
    FUN_005416c0(&local_88,&local_88,&local_68);
    fVar6 = (float10)1.0 - (float10)local_78;
    fVar7 = (float10)1.0 / fVar6;
    local_98 = (double)((float10)local_84 * fVar7);
    local_78 = (double)((float10)local_80 * fVar7);
    local_88 = (float)((float10)local_88 * fVar7);
    local_84 = (float)((float10)local_84 * fVar7);
    local_80 = (float)((float10)local_80 * fVar7);
    if (fVar6 < (float10)*(float *)this) {
      return;
    }
    local_58._0_4_ = (float)fVar6;
  }
  else {
    if (iVar2 != 2) {
      return;
    }
    iVar2 = *param_7;
    fVar1 = *(float *)(param_5 + iVar2 * 4) /
            (*(float *)(param_5 + iVar2 * 4) - *(float *)(param_5 + 4 + iVar2 * 4));
    local_98 = (double)fVar1;
    fVar5 = *(float *)(param_5 + iVar2 * 4) /
            (*(float *)(param_5 + iVar2 * 4) - *(float *)(param_5 + 8 + iVar2 * 4));
    pfVar3 = (float *)param_3[iVar2];
    local_40 = (double)fVar5;
    local_88 = ((3.0 - fVar1) - fVar5) * 0.33333334;
    local_84 = pfVar3[1] * local_88;
    local_58 = (double)local_84;
    local_80 = pfVar3[2] * local_88;
    local_78 = (double)local_80;
    local_88 = *pfVar3 * local_88;
    FUN_005373f0(&local_88,&local_88,(float *)param_3[iVar2 + 1],(double)(fVar1 * 0.33333334));
    FUN_005373f0(&local_88,&local_88,(float *)param_3[*param_7 + 2],local_40 * 0.3333333333333333);
    local_58._0_4_ = (float)((float10)local_40 * (float10)local_98);
  }
  FUN_00545a70((uint *)(param_2 + 4),param_4,&local_68);
  if (*(float *)this <= local_64 * local_64 + local_60 * local_60 + local_68 * local_68) {
    FUN_00551830(*(int *)((int)this + 0xc),param_1,&local_88,&local_18);
    local_98._0_4_ = *(float *)((int)this + 0x3c) - local_18;
    local_98._4_4_ = *(float *)((int)this + 0x40) - local_14;
    local_90 = *(float *)((int)this + 0x44) - local_10;
    fVar1 = local_98._4_4_ * local_98._4_4_ +
            local_90 * local_90 + (float)local_98 * (float)local_98;
    local_40._0_4_ = fVar1;
    if (fVar1 < *(float *)this) {
      local_40._0_4_ = 0.0;
      local_98._0_4_ = 0.0;
      local_98._4_4_ = 1.0;
      local_90 = 0.0;
    }
    if (local_64 * local_98._4_4_ + local_60 * local_90 + (float)local_98 * local_68 <=
        *(float *)this) {
      FUN_0052f840((float *)&local_98);
      local_50 = local_68;
      local_4c = local_64;
      local_48 = local_60;
      fVar6 = FUN_0052f650(&local_50);
      fVar7 = -(((float10)local_4c * (float10)local_98._4_4_ +
                (float10)local_48 * (float10)local_90 + (float10)local_50 * (float10)(float)local_98
                ) * fVar6 * (float10)0.5 * (float10)local_58._0_4_);
      fVar1 = (float)fVar7;
      local_58 = (double)CONCAT44(local_58._4_4_,fVar1);
      fVar6 = fVar6 * (float10)0.5 * (float10)*(float *)((int)this + 0x24) * (float10)local_40._0_4_
              + fVar7 * (float10)*(float *)((int)this + 0x20) * (float10)local_40._0_4_;
      if (*(int *)((int)this + 0x18) == 0) {
        fVar7 = (float10)(float)local_98 * fVar6;
        fVar8 = (float10)local_98._4_4_ * fVar6;
        fVar5 = local_90;
      }
      else {
        fVar6 = -fVar6;
        fVar7 = (float10)local_50 * fVar6;
        fVar8 = (float10)local_4c * fVar6;
        fVar5 = local_48;
      }
      local_78._4_4_ = (float)fVar8;
      local_78._0_4_ = (float)fVar7;
      local_70 = (float)((float10)fVar5 * fVar6);
      *(float *)((int)this + 0x58) = ABS(fVar1) + *(float *)((int)this + 0x58);
      local_38 = local_70 * local_84 - local_80 * local_78._4_4_;
      local_34 = local_80 * (float)local_78 - local_70 * local_88;
      local_30 = local_78._4_4_ * local_88 - local_84 * (float)local_78;
      FUN_0053f040((void *)((int)this + 0x6c),(void *)((int)this + 0x6c),&local_38);
      FUN_0052fb30(&local_28,(float *)&local_98,&local_50);
      *(float *)((int)this + 0x7c) =
           (local_24 * local_70 - local_20 * local_78._4_4_) + *(float *)((int)this + 0x7c);
      *(float *)((int)this + 0x80) =
           (local_20 * (float)local_78 - local_70 * local_28) + *(float *)((int)this + 0x80);
      *(float *)((int)this + 0x84) =
           (local_78._4_4_ * local_28 - local_24 * (float)local_78) + *(float *)((int)this + 0x84);
      *(float *)((int)this + 0x5c) = (float)local_78 + *(float *)((int)this + 0x5c);
      *(float *)((int)this + 0x60) = local_78._4_4_ + *(float *)((int)this + 0x60);
      *(float *)((int)this + 100) = local_70 + *(float *)((int)this + 100);
      return;
    }
  }
  return;
}


