
/* ==== FUN_004be080 @ 004be080 ==== 
 * signature: undefined __cdecl FUN_004be080(int param_1, int param_2, float * param_3)
 * body: 004be080-004be147
 */

void __cdecl FUN_004be080(int param_1,int param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  int iVar7;
  float *pfVar8;
  float *pfVar9;
  
  iVar5 = -1;
  iVar7 = 0;
  pfVar8 = param_3;
  do {
    iVar4 = *(int *)((param_2 - (int)param_3) + (int)pfVar8);
    fVar1 = param_3[iVar4];
    param_3[iVar4] = *pfVar8;
    if (iVar5 < 0) {
      if (fVar1 != 0.0) {
        iVar5 = iVar7;
      }
    }
    else if (iVar5 <= iVar7 + -1) {
      pfVar9 = param_3 + iVar5;
      pfVar6 = (float *)(param_1 + (iVar5 + iVar7 * 4) * 4);
      iVar4 = iVar7 - iVar5;
      do {
        fVar2 = *pfVar6;
        fVar3 = *pfVar9;
        pfVar6 = pfVar6 + 1;
        pfVar9 = pfVar9 + 1;
        iVar4 = iVar4 + -1;
        fVar1 = fVar1 - fVar2 * fVar3;
      } while (iVar4 != 0);
    }
    *pfVar8 = fVar1;
    iVar7 = iVar7 + 1;
    pfVar8 = pfVar8 + 1;
  } while (iVar7 < 4);
  pfVar8 = (float *)(param_1 + 0x3c);
  iVar5 = 4;
  iVar7 = 0xc;
  do {
    fVar1 = *(float *)(iVar7 + (int)param_3);
    if (iVar5 < 4) {
      pfVar6 = (float *)(iVar7 + 4 + (int)param_3);
      pfVar9 = (float *)(param_1 + (iVar5 + iVar7) * 4);
      iVar4 = 4 - iVar5;
      do {
        fVar2 = *pfVar9;
        fVar3 = *pfVar6;
        pfVar9 = pfVar9 + 1;
        pfVar6 = pfVar6 + 1;
        iVar4 = iVar4 + -1;
        fVar1 = fVar1 - fVar2 * fVar3;
      } while (iVar4 != 0);
    }
    fVar2 = *pfVar8;
    pfVar8 = pfVar8 + -5;
    iVar4 = iVar5 + -2;
    *(float *)(iVar7 + (int)param_3) = fVar1 / fVar2;
    iVar5 = iVar5 + -1;
    iVar7 = iVar7 + -4;
  } while (-1 < iVar4);
  return;
}


