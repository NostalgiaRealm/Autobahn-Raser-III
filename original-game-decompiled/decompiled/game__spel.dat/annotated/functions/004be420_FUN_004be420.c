
/* ==== FUN_004be420 @ 004be420 ==== 
 * signature: undefined __cdecl FUN_004be420(int param_1, int param_2, float * param_3, float * param_4, float param_5, float param_6)
 * body: 004be420-004be688
 */

void __cdecl
FUN_004be420(int param_1,int param_2,float *param_3,float *param_4,float param_5,float param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  undefined4 *puVar6;
  float10 fVar7;
  float10 fVar8;
  float10 fVar9;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  int local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_44;
  undefined4 local_38 [3];
  undefined1 local_2c [12];
  float local_20 [3];
  undefined1 local_14 [16];
  
  if (param_2 != 0) {
    local_58 = param_2;
    puVar6 = (undefined4 *)(param_1 + 8);
    do {
      local_7c = (float)puVar6[-2];
      local_78 = (float)puVar6[-1];
      local_74 = (float)*puVar6;
      local_88 = (float)puVar6[1];
      local_84 = (float)puVar6[2];
      local_80 = (float)puVar6[3];
      pfVar5 = (float *)FUN_004bdee0(local_20,&local_7c,(int)param_4);
      local_7c = *pfVar5;
      local_78 = pfVar5[1];
      local_74 = pfVar5[2];
      pfVar5 = (float *)FUN_004bdf50(local_38,&local_88,param_4);
      fVar1 = SQRT(pfVar5[2] * pfVar5[2] + pfVar5[1] * pfVar5[1] + *pfVar5 * *pfVar5);
      pfVar5 = (float *)FUN_00406710(local_2c,*pfVar5 / fVar1,pfVar5[1] / fVar1,pfVar5[2] / fVar1);
      fVar1 = local_7c - *param_3;
      local_88 = *pfVar5;
      fVar4 = local_78 - param_3[1];
      fVar3 = local_74 - param_3[2];
      local_84 = pfVar5[1];
      local_80 = pfVar5[2];
      fVar2 = SQRT(fVar1 * fVar1 + fVar4 * fVar4 + fVar3 * fVar3);
      pfVar5 = (float *)FUN_00406710(local_14,fVar1 / fVar2,fVar4 / fVar2,fVar3 / fVar2);
      local_64 = *pfVar5;
      local_60 = pfVar5[1];
      local_5c = pfVar5[2];
      fVar1 = local_64 * local_88 + local_60 * local_84 + local_5c * local_80;
      fVar1 = fVar1 + fVar1;
      local_50 = fVar1 * local_88;
      local_4c = local_84 * fVar1;
      local_70 = local_64 - local_50;
      local_6c = local_60 - local_4c;
      local_68 = local_5c - fVar1 * local_80;
      fVar7 = (float10)FUN_005a96d0();
      fVar7 = (fVar7 / (float10)3.1415927 + (float10)0.5) * (float10)param_6;
      fVar8 = FUN_005a8097((double)fVar7);
      fVar1 = SQRT(local_70 * local_70 + local_68 * local_68);
      local_44 = local_70 / fVar1;
      if (local_68 / fVar1 <= 0.0) {
        fVar9 = (float10)FUN_005a7b90();
        fVar9 = (float10)1.0 - (fVar9 / (float10)3.1415927) * (float10)0.5;
      }
      else {
        fVar9 = (float10)FUN_005a7b90();
        fVar9 = (fVar9 / (float10)3.1415927) * (float10)0.5;
      }
      local_54 = (float)(fVar9 * (float10)param_5);
      fVar9 = FUN_005a8097((double)(fVar9 * (float10)param_5));
      puVar6[4] = (float)((float10)local_54 - fVar9);
      puVar6[5] = (float)((float10)(float)fVar7 - fVar8);
      local_58 = local_58 + -1;
      puVar6 = puVar6 + 8;
    } while (local_58 != 0);
  }
  return;
}


