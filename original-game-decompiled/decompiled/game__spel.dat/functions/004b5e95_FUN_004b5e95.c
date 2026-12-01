
/* ==== FUN_004b5e95 @ 004b5e95 ==== 
 * signature: undefined __stdcall FUN_004b5e95(float * param_1, float * param_2, float * param_3)
 * body: 004b5e95-004b5e9f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004b5e95(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  float *pfVar5;
  float10 fVar6;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  pfVar5 = param_2;
  pfVar4 = param_1;
  fStack_30 = *param_1;
  fStack_2c = param_1[1];
  fStack_24 = param_1[3];
  fStack_28 = param_1[2];
  fStack_20 = param_1[4];
  fStack_1c = param_1[5];
  fStack_18 = param_1[6];
  fStack_14 = param_1[7];
  fStack_c = param_1[9];
  fStack_10 = param_1[8];
  fStack_8 = param_1[10];
  fStack_4 = param_1[0xb];
  FUN_004b6a20(&fStack_60,param_2);
  fVar1 = pfVar5[0xc] - pfVar4[0xc];
  fVar2 = pfVar5[0xd] - pfVar4[0xd];
  fVar3 = pfVar5[0xe] - pfVar4[0xe];
  fStack_60 = fVar1 + fStack_60;
  fStack_54 = fVar1 + fStack_54;
  fStack_48 = fVar1 + fStack_48;
  fStack_3c = fVar1 + fStack_3c;
  fStack_5c = fVar2 + fStack_5c;
  fStack_50 = fVar2 + fStack_50;
  fStack_44 = fVar2 + fStack_44;
  fStack_38 = fVar2 + fStack_38;
  fStack_58 = fVar3 + fStack_58;
  fStack_4c = fVar3 + fStack_4c;
  fStack_40 = fVar3 + fStack_40;
  fStack_34 = fVar3 + fStack_34;
  FUN_004b6ac0(&fStack_60,-(int)pfVar4[0x11]);
  fVar6 = FUN_004b7280(&fStack_60,&fStack_30,*param_3,param_3[1],param_3[2],(int *)&param_1,&param_2
                      );
  param_3 = (float *)(float)fVar6;
  if (param_1 != (float *)0xffffffff) {
    _DAT_00795da8 = 1;
    _DAT_00795dac = pfVar5[(int)param_1 * 3];
    _DAT_00795db0 = pfVar5[(int)param_1 * 3 + 1];
    _DAT_00795db4 = pfVar5[(int)param_1 * 3 + 2];
    _DAT_00795dc8 = param_2;
  }
  if ((fVar6 <= (float10)1.0) && ((float10)0.0 <= fVar6)) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d____Clip_cannot_be___f__00605cd0);
}


