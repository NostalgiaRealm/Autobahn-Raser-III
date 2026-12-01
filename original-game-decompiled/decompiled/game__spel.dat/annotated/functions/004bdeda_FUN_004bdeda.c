
/* ==== FUN_004bdeda @ 004bdeda ==== 
 * signature: undefined __stdcall FUN_004bdeda(float * param_1, float * param_2, int param_3)
 * body: 004bdeda-004bdedf
 */

void FUN_004bdeda(float *param_1,float *param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  float afStack_c [3];
  
  pfVar6 = afStack_c;
  iVar7 = 3;
  do {
    *pfVar6 = 0.0;
    fVar1 = *pfVar6;
    pfVar4 = (float *)((param_3 - (int)afStack_c) + (int)pfVar6);
    iVar8 = 3;
    pfVar5 = param_2;
    do {
      fVar2 = *pfVar5;
      fVar3 = *pfVar4;
      pfVar4 = pfVar4 + 4;
      pfVar5 = pfVar5 + 1;
      iVar8 = iVar8 + -1;
      fVar1 = fVar2 * fVar3 + fVar1;
    } while (iVar8 != 0);
    *pfVar6 = fVar1;
    pfVar6 = pfVar6 + 1;
    iVar7 = iVar7 + -1;
  } while (iVar7 != 0);
  *param_1 = afStack_c[0];
  param_1[1] = afStack_c[1];
  param_1[2] = afStack_c[2];
  return;
}


