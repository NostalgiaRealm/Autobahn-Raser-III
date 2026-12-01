
/* ==== FUN_004be150 @ 004be150 ==== 
 * signature: undefined __cdecl FUN_004be150(float * param_1, float * param_2, float * param_3)
 * body: 004be150-004be36b
 */

void __cdecl FUN_004be150(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  float *local_2c;
  float *local_28;
  float local_24;
  int local_1c;
  float local_10 [4];
  
  *param_3 = 1.0;
  iVar10 = 4;
  pfVar4 = param_1;
  pfVar6 = local_10;
  do {
    fVar1 = 0.0;
    iVar7 = 4;
    do {
      if (fVar1 < ABS(*pfVar4)) {
        fVar1 = ABS(*pfVar4);
      }
      pfVar4 = pfVar4 + 1;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
    iVar10 = iVar10 + -1;
    *pfVar6 = 1.0 / fVar1;
    pfVar6 = pfVar6 + 1;
  } while (iVar10 != 0);
  iVar7 = 0;
  iVar10 = (int)param_2 - (int)param_1;
  local_28 = param_1;
  local_2c = param_1;
  pfVar4 = param_1;
  do {
    iVar9 = 0;
    pfVar6 = param_1;
    pfVar3 = pfVar4;
    if (0 < iVar7) {
      do {
        fVar1 = *pfVar3;
        pfVar2 = pfVar4;
        pfVar5 = pfVar6;
        iVar8 = iVar9;
        if (0 < iVar9) {
          do {
            iVar8 = iVar8 + -1;
            fVar1 = fVar1 - *pfVar5 * *pfVar2;
            pfVar2 = pfVar2 + 4;
            pfVar5 = pfVar5 + 1;
          } while (iVar8 != 0);
        }
        *pfVar3 = fVar1;
        iVar9 = iVar9 + 1;
        pfVar6 = pfVar6 + 4;
        pfVar3 = pfVar3 + 4;
      } while (iVar9 < iVar7);
    }
    local_24 = 0.0;
    if (iVar7 < 4) {
      param_2 = (float *)(((int)local_10 - (int)param_1) + (int)pfVar4);
      iVar9 = iVar7;
      pfVar6 = local_2c;
      pfVar3 = local_28;
      do {
        fVar1 = *pfVar3;
        pfVar2 = pfVar4;
        pfVar5 = pfVar6;
        iVar8 = iVar7;
        if (0 < iVar7) {
          do {
            iVar8 = iVar8 + -1;
            fVar1 = fVar1 - *pfVar5 * *pfVar2;
            pfVar2 = pfVar2 + 4;
            pfVar5 = pfVar5 + 1;
          } while (iVar8 != 0);
        }
        *pfVar3 = fVar1;
        if (local_24 <= ABS(fVar1) * *param_2) {
          local_24 = ABS(fVar1) * *param_2;
          local_1c = iVar9;
        }
        iVar9 = iVar9 + 1;
        pfVar6 = pfVar6 + 4;
        pfVar3 = pfVar3 + 4;
        param_2 = param_2 + 1;
      } while (iVar9 < 4);
    }
    if (iVar7 != local_1c) {
      pfVar3 = param_1 + local_1c * 4;
      iVar9 = 4;
      pfVar6 = local_2c;
      do {
        fVar1 = *pfVar3;
        *pfVar3 = *pfVar6;
        pfVar3 = pfVar3 + 1;
        *pfVar6 = fVar1;
        iVar9 = iVar9 + -1;
        pfVar6 = pfVar6 + 1;
      } while (iVar9 != 0);
      *param_3 = -*param_3;
      local_10[local_1c] = *(float *)(((int)local_10 - (int)param_1) + (int)pfVar4);
    }
    *(int *)(iVar10 + (int)pfVar4) = local_1c;
    if (*local_28 == 0.0) {
      *local_28 = 1e-20;
    }
    if (iVar7 != 3) {
      fVar1 = *local_28;
      if (iVar7 + 1 < 4) {
        iVar9 = 4 - (iVar7 + 1);
        pfVar6 = (float *)((int)param_1 * -3 + 0x10 + (int)pfVar4 * 4 + iVar7 * 4);
        do {
          iVar9 = iVar9 + -1;
          *pfVar6 = (1.0 / fVar1) * *pfVar6;
          pfVar6 = pfVar6 + 4;
        } while (iVar9 != 0);
      }
    }
    iVar7 = iVar7 + 1;
    local_2c = local_2c + 4;
    pfVar4 = pfVar4 + 1;
    local_28 = local_28 + 5;
  } while (iVar7 < 4);
  return;
}


