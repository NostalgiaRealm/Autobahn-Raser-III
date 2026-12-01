
/* ==== FUN_004b59ab @ 004b59ab ==== 
 * signature: float10 __stdcall FUN_004b59ab(int param_1, uint * param_2, float param_3)
 * body: 004b59ab-004b59af
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_004b59ab(int param_1,uint *param_2,float param_3)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  int iVar6;
  float *pfVar7;
  float10 fVar8;
  longlong lVar9;
  float unaff_retaddr;
  float fStack_b8;
  float fStack_ac;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_78;
  float fStack_74;
  float afStack_64 [2];
  float fStack_5c;
  float afStack_58 [2];
  float fStack_50;
  undefined1 auStack_4c [36];
  float fStack_28;
  float fStack_24;
  float fStack_20;
  uint uStack_14;
  float fStack_4;
  
  fVar5 = 0.0;
  fStack_b8 = 1.0;
  FUN_004bbb10();
  _DAT_00795da8 = 0;
  iVar6 = param_1 * 0xf0;
  if (((*(float *)(iVar6 + 0xbc + DAT_00770c00) == 0.0) &&
      (*(float *)(iVar6 + 0xc4 + DAT_00770c00) == 0.0)) &&
     (*(float *)(iVar6 + 0xcc + DAT_00770c00) == 0.0)) {
    *param_2 = 1;
    return (float10)0.0;
  }
  if (*(int *)(iVar6 + 0x5c + DAT_00770c00) != 0) {
    DAT_007748f8 = 0;
    FUN_004b5890(param_1);
    FUN_004b5670(param_1,afStack_58);
    if (0 < DAT_007748f8) {
      pfVar7 = (float *)&DAT_00770d98;
      do {
        iVar3 = (DAT_00608050 & uStack_14 - (int)pfVar7[0x11]) * 4;
        pfVar1 = (float *)(iVar6 + 0xc4 + DAT_00770c00);
        fStack_84 = 0.0;
        fStack_4 = *(float *)(iVar3 + DAT_00796328) * *pfVar1 +
                   *(float *)(iVar3 + DAT_007962e0) * *(float *)(iVar6 + 0xbc + DAT_00770c00);
        _DAT_007748fc = 0;
        _DAT_00795da8 = 0;
        fStack_5c = fStack_4 * param_3;
        fStack_88 = (*(float *)(iVar3 + DAT_00796328) * *(float *)(iVar6 + 0xbc + DAT_00770c00) -
                    *(float *)(iVar3 + DAT_007962e0) * *pfVar1) * param_3 * 10.0;
        fStack_80 = fStack_5c * 10.0;
        fVar8 = (float10)FUN_004b5ea0(pfVar7,afStack_58,&fStack_88);
        if (fVar8 < (float10)fStack_ac) {
          FUN_004bb970((int)pfVar7,(int)auStack_4c,(int *)&DAT_00795da8);
        }
        _DAT_00795da8 = 0;
        fStack_84 = unaff_retaddr * *(float *)(iVar6 + 0xc0 + DAT_00770c00);
        fStack_80 = unaff_retaddr * *(float *)(iVar6 + 0xc4 + DAT_00770c00);
        fStack_78 = fStack_84 * 10.0;
        fStack_74 = fStack_80 * 10.0;
        fStack_ac = -(unaff_retaddr * *(float *)(iVar6 + 0xbc + DAT_00770c00) * 10.0);
        fStack_b8 = -fStack_78;
        fVar5 = -fStack_74;
        fVar8 = (float10)FUN_004b5ea0(afStack_64,pfVar7,(float *)&stack0xffffff44);
        if (fVar8 < (float10)fStack_b8) {
          if (((*(byte *)(iVar6 + 0x1c + DAT_00770c00) & 4) == 0) || (pfVar7[0x10] != -NAN)) {
            fStack_b8 = (float)fVar8;
          }
          FUN_004bb970((int)afStack_58,(int)pfVar7,(int *)&DAT_00795da8);
        }
        pfVar7 = pfVar7 + 0x13;
      } while ((int)fVar5 + 1 < DAT_007748f8);
    }
    iVar4 = 0;
    iVar3 = (DAT_00608050 & uStack_14) * 4;
    pfVar7 = (float *)(iVar6 + 0xcc + DAT_00770c00);
    fStack_5c = *(float *)(iVar3 + DAT_007962e0) * *(float *)(iVar6 + 0xbc + DAT_00770c00) +
                *(float *)(iVar3 + DAT_00796328) * *(float *)(iVar6 + 0xc4 + DAT_00770c00);
    fVar2 = fStack_b8 * param_3 * 10.0;
    fStack_28 = (*(float *)(iVar3 + DAT_00796328) * *(float *)(iVar6 + 0xbc + DAT_00770c00) -
                *(float *)(iVar3 + DAT_007962e0) * *(float *)(iVar6 + 0xc4 + DAT_00770c00)) * fVar2
                + fStack_28;
    fStack_24 = fStack_24 + 0.0;
    fStack_20 = fStack_20 + fStack_5c * fVar2;
    fVar2 = (*pfVar7 * _DAT_0060804c * param_3) / 6.2831855;
    if (*pfVar7 <= 0.0) {
      FUN_005a8097((double)fVar2);
    }
    else {
      FUN_005a95fb((double)fVar2);
    }
    lVar9 = __ftol();
    uStack_14 = uStack_14 + (int)lVar9;
    if (*(float *)(iVar6 + 0xcc + DAT_00770c00) == 0.0) {
      fVar5 = 0.0;
    }
    else if (0 < DAT_007748f8) {
      pfVar7 = (float *)&DAT_00770d98;
      do {
        _DAT_00795da8 = 0;
        iVar3 = FUN_004b67a0(pfVar7,afStack_58);
        if (iVar3 != 0) {
          iVar3 = FUN_004bbb20();
          if (iVar3 == 0) {
            FUN_004bbb00();
          }
          fVar5 = 1.4013e-45;
        }
        _DAT_00795da8 = 0;
        iVar3 = FUN_004b67a0(&fStack_50,pfVar7);
        if (iVar3 != 0) {
          iVar3 = FUN_004bbb20();
          if (iVar3 == 0) {
            FUN_004bbb00();
          }
          fVar5 = 1.4013e-45;
        }
        iVar4 = iVar4 + 1;
        pfVar7 = pfVar7 + 0x13;
      } while (iVar4 < DAT_007748f8);
    }
    *param_2 = ~-(uint)((*(uint *)(iVar6 + 0x1c + DAT_00770c00) & 4) != 0) & (uint)fVar5;
    return (float10)fStack_b8;
  }
  *param_2 = 0;
  return (float10)1.0;
}


