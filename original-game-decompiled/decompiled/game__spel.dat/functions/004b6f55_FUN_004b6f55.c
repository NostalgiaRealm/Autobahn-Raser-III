
/* ==== FUN_004b6f55 @ 004b6f55 ==== 
 * signature: float10 __stdcall FUN_004b6f55(float param_1, undefined4 param_2, float param_3, float param_4, undefined4 param_5, float param_6, float param_7, undefined4 param_8, float param_9, float param_10, undefined4 param_11, float param_12, int * param_13)
 * body: 004b6f55-004b6f5f
 */

float10 FUN_004b6f55(float param_1,undefined4 param_2,float param_3,float param_4,undefined4 param_5
                    ,float param_6,float param_7,undefined4 param_8,float param_9,float param_10,
                    undefined4 param_11,float param_12,int *param_13)

{
  float fVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  int iVar6;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float afStack_10 [4];
  
  fStack_14 = param_4 - param_1;
  fStack_18 = param_6 - param_3;
  if ((fStack_14 != 0.0) || (fStack_18 != 0.0)) {
    afStack_10[3] = param_1 - param_7;
    afStack_10[1] = param_10 - param_1;
    afStack_10[0] = param_3 - param_9;
    afStack_10[2] = param_12 - param_3;
    if ((0.0 < param_1 - param_7) &&
       (((0.0 < param_10 - param_1 && (0.0 < param_3 - param_9)) && (0.0 < param_12 - param_3)))) {
      fVar1 = 3.4028235e+38;
      iVar6 = -1;
      iVar3 = 0;
      pfVar5 = afStack_10;
      do {
        if (*pfVar5 < fVar1) {
          fVar1 = *pfVar5;
          iVar6 = iVar3;
        }
        iVar3 = iVar3 + 1;
        pfVar5 = pfVar5 + 1;
      } while (iVar3 < 4);
      if (iVar6 != -1) {
        afStack_10[3] = param_4 - param_7;
        afStack_10[1] = param_10 - param_4;
        afStack_10[0] = param_6 - param_9;
        afStack_10[2] = param_12 - param_6;
        if (((0.0 < param_4 - param_7) && (0.0 < param_10 - param_4)) &&
           ((0.0 < param_6 - param_9 && (0.0 < param_12 - param_6)))) {
          fVar1 = 3.4028235e+38;
          iVar3 = -1;
          iVar4 = 0;
          pfVar5 = afStack_10;
          do {
            if (*pfVar5 < fVar1) {
              fVar1 = *pfVar5;
              iVar3 = iVar4;
            }
            iVar4 = iVar4 + 1;
            pfVar5 = pfVar5 + 1;
          } while (iVar4 < 4);
          if (iVar3 != -1) {
            *param_13 = iVar6;
            return (float10)0.0;
          }
        }
        goto LAB_004b7268;
      }
    }
    param_4 = 0.0;
    fStack_1c = 1.0;
    fStack_20 = 0.0;
    iVar6 = FUN_004b6d90(fStack_14,param_7 - param_1,&param_4,&fStack_1c);
    piVar2 = param_13;
    if (iVar6 != 0) {
      if (param_4 != 0.0) {
        *param_13 = 3;
        fStack_20 = param_4;
      }
      iVar6 = FUN_004b6d90(-fStack_14,param_1 - param_10,&param_4,&fStack_1c);
      if (iVar6 != 0) {
        if (param_4 != fStack_20) {
          *piVar2 = 1;
          fStack_20 = param_4;
        }
        iVar6 = FUN_004b6d90(fStack_18,param_9 - param_3,&param_4,&fStack_1c);
        if (iVar6 != 0) {
          if (param_4 != fStack_20) {
            *piVar2 = 0;
            fStack_20 = param_4;
          }
          iVar6 = FUN_004b6d90(-fStack_18,param_3 - param_12,&param_4,&fStack_1c);
          if (iVar6 != 0) {
            if (param_4 != fStack_20) {
              *piVar2 = 2;
            }
            if (0.0 < param_4) {
              return (float10)param_4;
            }
          }
        }
      }
    }
  }
LAB_004b7268:
  return (float10)1.0;
}


