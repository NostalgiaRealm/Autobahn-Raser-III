
/* ==== FUN_0043012a @ 0043012a ==== 
 * signature: undefined4 __fastcall FUN_0043012a(int * param_1)
 * body: 0043012a-0043012f
 */

undefined4 __fastcall FUN_0043012a(int *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  float10 fVar10;
  longlong lVar11;
  float fStack_2c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float afStack_c [3];
  
  if ((char)param_1[10] == '\0') {
    pfVar6 = (float *)(*param_1 * 0xf0 + 0xbc + DAT_00770c00);
    fVar10 = FUN_004aa1d0(0x76d660);
    fVar10 = fVar10 * (float10)*(float *)(*param_1 * 0xf0 + 0xbc + DAT_00770c00);
    *pfVar6 = (float)((float10)*pfVar6 - (fVar10 + fVar10));
    pfVar6 = (float *)(*param_1 * 0xf0 + 0xc4 + DAT_00770c00);
    fVar10 = FUN_004aa1d0(0x76d660);
    *pfVar6 = (float)((float10)*pfVar6 -
                     fVar10 * (float10)*(float *)(*param_1 * 0xf0 + 0xc4 + DAT_00770c00));
    pfVar6 = (float *)(*param_1 * 0xf0 + 0xcc + DAT_00770c00);
    fVar10 = FUN_004aa1d0(0x76d660);
    *pfVar6 = (float)((float10)*pfVar6 -
                     fVar10 * (float10)*(float *)(*param_1 * 0xf0 + 0xcc + DAT_00770c00) *
                     (float10)5.0);
    if ((float)param_1[0xb] <= 2.0) {
      fVar10 = FUN_004aa1d0(0x76d660);
      param_1[0xb] = (int)(float)(fVar10 + (float10)(float)param_1[0xb]);
    }
    else {
      FUN_004308d0(param_1,param_1[1]);
      *(uint *)(*param_1 * 0xf0 + 0x1c + DAT_00770c00) =
           *(uint *)(*param_1 * 0xf0 + 0x1c + DAT_00770c00) | 8;
      param_1[0xb] = 0;
    }
  }
  else {
    pfVar6 = (float *)FUN_004bdee0(&fStack_18,(float *)(param_1 + 7),
                                   DAT_00795e80 +
                                   *(int *)(*param_1 * 0xf0 + 0x24 + DAT_00770c00) * 0xa9 + 0x10);
    fVar3 = *pfVar6;
    fVar4 = pfVar6[2];
    iVar7 = *(int *)(*param_1 * 0xf0 + 0x24 + DAT_00770c00);
    fVar1 = *(float *)(iVar7 + DAT_00795e80 + 0x50 + iVar7 * 0xa8);
    fVar2 = *(float *)(iVar7 + DAT_00795e80 + iVar7 * 0xa8 + 0x58);
    pfVar6 = (float *)FUN_004bdee0(afStack_c,(float *)(param_1 + 4),
                                   DAT_00795e80 +
                                   *(int *)(param_1[1] * 0xf0 + 0x24 + DAT_00770c00) * 0xa9 + 0x10);
    iVar5 = *(int *)(param_1[1] * 0xf0 + 0x24 + DAT_00770c00);
    iVar7 = DAT_00795e80 + iVar5;
    fVar1 = (fVar3 + fVar1) - (*pfVar6 + *(float *)(iVar7 + 0x50 + iVar5 * 0xa8));
    fVar2 = (fVar4 + fVar2) - (pfVar6[2] + *(float *)(iVar7 + 0x58 + iVar5 * 0xa8));
    fVar1 = SQRT(fVar1 * fVar1 + fVar2 * fVar2);
    iVar8 = *param_1 * 0xf0;
    iVar9 = DAT_00795e80 + *(int *)(iVar8 + 0x24 + DAT_00770c00) * 0xa9;
    fStack_18 = *(float *)(iVar9 + 0x74);
    fStack_14 = *(float *)(iVar9 + 0x78);
    fStack_10 = *(float *)(iVar9 + 0x7c);
    fStack_2c = fStack_14 - *(float *)(iVar7 + iVar5 * 0xa8 + 0x78);
    if (fStack_2c < -2048.0) {
      fStack_2c = fStack_2c + 4096.0;
    }
    if (2048.0 < fStack_2c) {
      fStack_2c = fStack_2c - 4096.0;
    }
    if (15.0 < fVar1) {
      if (25.0 < fVar1) {
        *(undefined1 *)(param_1 + 10) = 0;
        *(uint *)(iVar8 + 0x1c + DAT_00770c00) = *(uint *)(iVar8 + 0x1c + DAT_00770c00) | 8;
        pfVar6 = (float *)(*param_1 * 0xf0 + 0xcc + DAT_00770c00);
        if (2.0 < *(float *)(*param_1 * 0xf0 + 0xcc + DAT_00770c00)) {
          *pfVar6 = 2.0;
          return 0;
        }
        if (-2.0 <= *pfVar6) {
          return 0;
        }
        *pfVar6 = -2.0;
        return 0;
      }
      *(uint *)(iVar8 + 0x1c + DAT_00770c00) = *(uint *)(iVar8 + 0x1c + DAT_00770c00) | 8;
    }
    if (1024.0 < ABS(fStack_2c)) {
      if (0.0 <= *(float *)(param_1[1] * 0xf0 + 0xc4 + DAT_00770c00)) {
        if (1024.0 < fStack_2c) {
          pfVar6 = (float *)(*param_1 * 0xf0 + 0xcc + DAT_00770c00);
          fVar10 = FUN_004aa1d0(0x76d660);
          *pfVar6 = (float)((float10)*pfVar6 -
                           ((float10)fStack_2c - (float10)1024.0) * fVar10 * (float10)0.05);
        }
        if (fStack_2c < -1024.0) {
          pfVar6 = (float *)(*param_1 * 0xf0 + 0xcc + DAT_00770c00);
          fVar10 = FUN_004aa1d0(0x76d660);
          *pfVar6 = (float)(ABS((float10)fStack_2c + (float10)1024.0) * fVar10 *
                            (float10)0.05000000074505806 + (float10)*pfVar6);
        }
      }
      else {
        if (1024.0 < fStack_2c) {
          pfVar6 = (float *)(*param_1 * 0xf0 + 0xcc + DAT_00770c00);
          fVar10 = FUN_004aa1d0(0x76d660);
          *pfVar6 = (float)((float10)*pfVar6 -
                           ((float10)fStack_2c - (float10)1024.0) * fVar10 * (float10)0.5);
        }
        if (fStack_2c < -1024.0) {
          pfVar6 = (float *)(*param_1 * 0xf0 + 0xcc + DAT_00770c00);
          fVar10 = FUN_004aa1d0(0x76d660);
          *pfVar6 = (float)(ABS((float10)fStack_2c + (float10)1024.0) * fVar10 * (float10)0.5 +
                           (float10)*pfVar6);
        }
        fStack_18 = 0.0;
        fStack_14 = 0.0;
        iVar7 = param_1[1] * 0xf0 + DAT_00770c00;
        fStack_10 = -(*(float *)(iVar7 + 0xc4) * 2000.0);
        FUN_004ad890(iVar7);
      }
    }
    iVar7 = *param_1 * 0xf0 + DAT_00770c00;
    if ((1.0 < ABS(*(float *)(*param_1 * 0xf0 + 0xc4 + DAT_00770c00))) &&
       (param_1[1] == DAT_00756808)) {
      fVar1 = 1.0 / *(float *)(iVar7 + 0xb0);
      iVar5 = param_1[1] * 0xf0 + DAT_00770c00;
      if (*(float *)(iVar5 + 0xc4) < 0.0) {
        iVar7 = FUN_00430cc0(param_1,afStack_c);
        fVar2 = *(float *)(iVar7 + 8);
        lVar11 = __ftol();
        fStack_14 = 0.0;
        fStack_18 = -(*(float *)(DAT_007962e0 + ((uint)lVar11 & DAT_00608050) * 4) * fVar1 * -0.49);
        fStack_10 = -fVar2;
        FUN_004ad890(param_1[1] * 0xf0 + DAT_00770c00);
        FUN_00430be0(param_1);
        goto LAB_0043088d;
      }
      iVar7 = *(int *)(iVar7 + 0x24) * 0xa9 + DAT_00795e80;
      fStack_18 = *(float *)(iVar7 + 0x74);
      fStack_14 = *(float *)(iVar7 + 0x78);
      fStack_10 = *(float *)(iVar7 + 0x7c);
      lVar11 = __ftol();
      iVar7 = ((uint)lVar11 & DAT_00608050) * 4;
      fStack_14 = 0.0;
      fStack_18 = -(*(float *)(iVar7 + DAT_007962e0) * fVar1 * -0.98);
      fStack_10 = -(*(float *)(iVar7 + DAT_00796328) * fVar1 * 1.96);
      FUN_004ad890(iVar5);
    }
    FUN_00430be0(param_1);
  }
LAB_0043088d:
  if ((*(byte *)(*param_1 * 0xf0 + 0x1c + DAT_00770c00) & 4) == 0) {
    FUN_00430c50(param_1);
  }
  FUN_00435800(*param_1);
  FUN_00431290(param_1);
  return 0;
}


