
/* ==== FUN_004bdcb4 @ 004bdcb4 ==== 
 * signature: undefined __stdcall FUN_004bdcb4(float * param_1, float * param_2, float * param_3)
 * body: 004bdcb4-004bdcbf
 */

void FUN_004bdcb4(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  float afStack_40 [5];
  float fStack_2c;
  float fStack_28;
  undefined4 uStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  undefined4 uStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  undefined4 uStack_4;
  
  fVar1 = param_2[8];
  pfVar3 = (float *)&DAT_00796330;
  pfVar4 = afStack_40;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *pfVar4 = *pfVar3;
    pfVar3 = pfVar3 + 1;
    pfVar4 = pfVar4 + 1;
  }
  afStack_40[3] = 0.0;
  uStack_24 = 0;
  afStack_40[0] = *param_2 * *param_3 + param_3[1] * param_2[4] + fVar1 * param_3[2];
  afStack_40[1] = param_2[1] * *param_3 + param_2[5] * param_3[1] + param_2[9] * param_3[2];
  afStack_40[2] = param_3[1] * param_2[6] + param_2[10] * param_3[2] + param_2[2] * *param_3;
  afStack_40[4] = param_3[4] * *param_2 + param_3[5] * param_2[4] + param_3[6] * param_2[8];
  fStack_2c = param_3[4] * param_2[1] + param_3[6] * param_2[9] + param_3[5] * param_2[5];
  fStack_28 = param_3[5] * param_2[6] + param_3[4] * param_2[2] + param_3[6] * param_2[10];
  fStack_20 = *param_2 * param_3[8] + param_2[8] * param_3[10] + param_3[9] * param_2[4];
  fStack_1c = param_2[1] * param_3[8] + param_3[9] * param_2[5] + param_2[9] * param_3[10];
  uStack_14 = 0;
  uStack_4 = 0x3f800000;
  fStack_18 = param_3[9] * param_2[6] + param_2[2] * param_3[8] + param_2[10] * param_3[10];
  fStack_10 = param_3[0xd] * param_2[4] + param_2[8] * param_3[0xe] + param_3[0xc] * *param_2 +
              param_2[0xc];
  fStack_c = param_2[1] * param_3[0xc] + param_2[9] * param_3[0xe] + param_2[5] * param_3[0xd] +
             param_2[0xd];
  fStack_8 = param_2[2] * param_3[0xc] + param_2[10] * param_3[0xe] + param_2[6] * param_3[0xd] +
             param_2[0xe];
  pfVar3 = afStack_40;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *param_1 = *pfVar3;
    pfVar3 = pfVar3 + 1;
    param_1 = param_1 + 1;
  }
  return;
}


