
/* ==== FUN_00550ed0 @ 00550ed0 ==== 
 * signature: undefined4 __thiscall FUN_00550ed0(void * this, int param_1, int param_2, int * param_3, int param_4, float * param_5)
 * body: 00550ed0-0055111e
 */

undefined4 __thiscall
FUN_00550ed0(void *this,int param_1,int param_2,int *param_3,int param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  float local_10;
  int local_4;
  
  iVar11 = param_4;
  local_10 = 0.0;
  iVar7 = param_2;
  piVar10 = param_3;
  if (0 < param_2) {
    do {
      fVar2 = 0.0;
      if (0 < param_1) {
        pfVar6 = (float *)(*piVar10 + 0x10);
        iVar8 = param_1;
        do {
          fVar1 = *pfVar6;
          pfVar6 = pfVar6 + 1;
          iVar8 = iVar8 + -1;
          fVar2 = fVar1 * fVar1 + fVar2;
        } while (iVar8 != 0);
      }
      if (local_10 < fVar2) {
        local_10 = fVar2;
      }
      iVar7 = iVar7 + -1;
      piVar10 = piVar10 + 1;
    } while (iVar7 != 0);
  }
  fVar2 = *(float *)((int)this + 0xc);
  iVar7 = 0;
  if (0 < param_2) {
    do {
      iVar8 = iVar7 + 1;
      if (iVar8 < param_1) {
        local_4 = param_1 - iVar8;
        iVar12 = iVar8 * 4 + 0x10;
        do {
          iVar9 = param_3[iVar7];
          if (*(float *)((int)this + 0xc) < ABS(*(float *)(iVar12 + iVar9))) {
            fVar1 = *(float *)(iVar9 + 0x10 + iVar7 * 4);
            fVar1 = SQRT(fVar1 * fVar1 + *(float *)(iVar12 + iVar9) * *(float *)(iVar12 + iVar9));
            fVar4 = *(float *)(iVar9 + 0x10 + iVar7 * 4) / fVar1;
            fVar5 = -(*(float *)(iVar12 + iVar9) / fVar1);
            *(float *)(iVar9 + 0x10 + iVar7 * 4) = fVar1;
            if (iVar8 <= param_2) {
              iVar9 = (param_2 - iVar8) + 1;
              piVar10 = param_3 + iVar8;
              do {
                iVar3 = *piVar10;
                fVar1 = *(float *)(iVar3 + 0x10 + iVar7 * 4);
                *(float *)(iVar3 + 0x10 + iVar7 * 4) =
                     fVar4 * *(float *)(iVar3 + 0x10 + iVar7 * 4) -
                     fVar5 * *(float *)(iVar12 + iVar3);
                iVar9 = iVar9 + -1;
                *(float *)(*piVar10 + iVar12) =
                     fVar4 * *(float *)(*piVar10 + iVar12) + fVar5 * fVar1;
                piVar10 = piVar10 + 1;
              } while (iVar9 != 0);
            }
          }
          iVar12 = iVar12 + 4;
          local_4 = local_4 + -1;
        } while (local_4 != 0);
      }
      if (ABS(*(float *)(param_3[iVar7] + 0x10 + iVar7 * 4)) <= SQRT(local_10) * fVar2) {
        return 0;
      }
      iVar7 = iVar8;
    } while (iVar8 < param_2);
  }
  *(float *)(param_4 + -4 + param_2 * 4) =
       *(float *)(param_3[param_2] + 0xc + param_2 * 4) /
       *(float *)(param_3[param_2 + -1] + 0xc + param_2 * 4);
  if (-1 < param_2 + -2) {
    iVar7 = param_2 + -1;
    iVar8 = (param_2 + -2) * 4 + 0x10;
    param_4 = iVar7;
    do {
      *(float *)(iVar8 + -0x10 + iVar11) =
           *(float *)(iVar8 + param_3[param_2]) -
           *(float *)(iVar8 + param_3[param_2 + -1]) * *(float *)(iVar11 + -4 + param_2 * 4);
      if (iVar7 <= param_2 + -2) {
        iVar12 = ((param_2 + -2) - iVar7) + 1;
        pfVar6 = (float *)(iVar8 + -0xc + iVar11);
        do {
          iVar12 = iVar12 + -1;
          *(float *)(iVar8 + -0x10 + iVar11) =
               *(float *)(iVar8 + -0x10 + iVar11) -
               *(float *)(*(int *)(((int)param_3 - iVar11) + (int)pfVar6) + iVar8) * *pfVar6;
          pfVar6 = pfVar6 + 1;
        } while (iVar12 != 0);
      }
      iVar7 = iVar7 + -1;
      param_4 = param_4 + -1;
      *(float *)(iVar8 + -0x10 + iVar11) =
           *(float *)(iVar8 + -0x10 + iVar11) /
           *(float *)(*(int *)(iVar8 + -0x10 + (int)param_3) + iVar8);
      iVar8 = iVar8 + -4;
    } while (param_4 != 0);
  }
  fVar2 = 0.0;
  if (param_2 < param_1) {
    iVar11 = param_1 - param_2;
    pfVar6 = (float *)(param_3[param_2] + 0x10 + param_2 * 4);
    do {
      fVar1 = *pfVar6;
      pfVar6 = pfVar6 + 1;
      iVar11 = iVar11 + -1;
      fVar2 = fVar1 * fVar1 + fVar2;
    } while (iVar11 != 0);
  }
  *param_5 = SQRT(fVar2);
  return 1;
}


