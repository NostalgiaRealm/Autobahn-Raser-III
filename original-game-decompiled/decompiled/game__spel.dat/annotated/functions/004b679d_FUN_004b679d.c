
/* ==== FUN_004b679d @ 004b679d ==== 
 * signature: undefined4 __stdcall FUN_004b679d(float * param_1, float * param_2)
 * body: 004b679d-004b679f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_004b679d(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float *pfVar5;
  float afStack_60 [12];
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  
  fStack_30 = *param_1;
  fStack_2c = param_1[1];
  fStack_24 = param_1[3];
  fStack_28 = param_1[2];
  fStack_20 = param_1[4];
  fStack_1c = param_1[5];
  fStack_18 = param_1[6];
  fStack_14 = param_1[7];
  fStack_10 = param_1[8];
  FUN_004b6a20(afStack_60,param_2);
  fVar1 = param_2[0xc] - param_1[0xc];
  fVar2 = param_2[0xd] - param_1[0xd];
  fVar3 = param_2[0xe] - param_1[0xe];
  afStack_60[0] = fVar1 + afStack_60[0];
  afStack_60[3] = fVar1 + afStack_60[3];
  afStack_60[6] = fVar1 + afStack_60[6];
  afStack_60[9] = fVar1 + afStack_60[9];
  afStack_60[1] = fVar2 + afStack_60[1];
  afStack_60[4] = fVar2 + afStack_60[4];
  afStack_60[7] = fVar2 + afStack_60[7];
  afStack_60[10] = fVar2 + afStack_60[10];
  afStack_60[2] = fVar3 + afStack_60[2];
  afStack_60[5] = fVar3 + afStack_60[5];
  afStack_60[8] = fVar3 + afStack_60[8];
  afStack_60[0xb] = fVar3 + afStack_60[0xb];
  FUN_004b6ac0(afStack_60,-(int)param_1[0x11]);
  iVar4 = 0;
  pfVar5 = afStack_60 + 2;
  do {
    if (fStack_30 < pfVar5[-2]) {
      if (pfVar5[-2] < fStack_24) {
        if (fStack_28 < *pfVar5) {
          if (*pfVar5 < fStack_10) {
            _DAT_00795da8 = 1;
            _DAT_00795dc8 = 0;
            _DAT_00795dac = afStack_60[iVar4 * 3];
            _DAT_00795db0 = afStack_60[iVar4 * 3 + 1];
            _DAT_00795db4 = afStack_60[iVar4 * 3 + 2];
            return 1;
          }
        }
      }
    }
    iVar4 = iVar4 + 1;
    pfVar5 = pfVar5 + 3;
  } while (iVar4 < 4);
  return 0;
}


