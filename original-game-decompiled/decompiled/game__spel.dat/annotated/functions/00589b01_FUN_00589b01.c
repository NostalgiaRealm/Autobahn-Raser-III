
/* ==== FUN_00589b01 @ 00589b01 ==== 
 * signature: undefined __stdcall FUN_00589b01(int param_1, int param_2, void * param_3, void * param_4, double param_5)
 * body: 00589b01-00589b0f
 */

void FUN_00589b01(int param_1,int param_2,void *param_3,void *param_4,double param_5)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_38;
  float fStack_34;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  
  fStack_7c = -1.0;
  if (*(int *)(*(int *)(param_1 + 0x10) + 0xa4) == *(int *)(*(int *)(param_2 + 0x10) + 0xa4)) {
    fStack_7c = 1.0;
  }
  iVar1 = *(int *)(param_1 + 0x40);
  iVar2 = *(int *)(param_2 + 0x40);
  fStack_58 = *(float *)(param_1 + 0x38);
  fStack_54 = *(float *)(iVar1 + 0x84) * fStack_58;
  fStack_50 = *(float *)(iVar1 + 0x88) * fStack_58;
  fStack_58 = *(float *)(iVar1 + 0x80) * fStack_58;
  FUN_005373f0(&fStack_58,&fStack_58,(float *)(iVar1 + 0x90),(double)*(float *)(param_1 + 0x3c));
  fStack_48 = *(float *)(param_2 + 0x38);
  fStack_44 = *(float *)(iVar2 + 0x84) * fStack_48;
  fStack_40 = *(float *)(iVar2 + 0x88) * fStack_48;
  fStack_48 = *(float *)(iVar2 + 0x80) * fStack_48;
  FUN_005373f0(&fStack_48,&fStack_48,(float *)(iVar2 + 0x90),(double)*(float *)(param_2 + 0x3c));
  fStack_78 = (float)((float10)*(double *)(iVar1 + 0x20) - (float10)*(double *)(iVar2 + 0x20));
  fStack_74 = (float)((float10)*(double *)(iVar1 + 0x28) - (float10)*(double *)(iVar2 + 0x28));
  fStack_70 = (float)(*(double *)(iVar1 + 0x30) - *(double *)(iVar2 + 0x30));
  FUN_0052f750(&fStack_78);
  fVar3 = fStack_78 * fStack_58 + fStack_74 * fStack_54 + fStack_70 * fStack_50;
  fStack_38 = fStack_78 * fVar3;
  fStack_34 = fStack_74 * fVar3;
  fStack_60 = (fStack_78 * fStack_48 + fStack_74 * fStack_44 + fStack_70 * fStack_40) * fStack_7c;
  fStack_68 = fStack_78 * fStack_60;
  fStack_64 = fStack_74 * fStack_60;
  fStack_60 = fStack_70 * fStack_60;
  fVar4 = (fStack_64 + fStack_34) * 0.5;
  fVar5 = (fStack_60 + fVar3 * fStack_70) * 0.5;
  fVar6 = (fStack_68 + fStack_38) * 0.5;
  fStack_28 = (fVar6 - fStack_38) * (float)param_5;
  fStack_24 = (fVar4 - fStack_34) * (float)param_5;
  fStack_20 = (fVar5 - fVar3 * fStack_70) * (float)param_5;
  fStack_7c = fStack_7c * (float)param_5;
  fStack_18 = (fVar6 - fStack_68) * fStack_7c;
  fStack_14 = (fVar4 - fStack_64) * fStack_7c;
  fStack_10 = (fVar5 - fStack_60) * fStack_7c;
  FUN_0053f040(param_3,param_3,&fStack_28);
  FUN_0053f040(param_4,param_4,&fStack_18);
  return;
}


