
/* ==== FUN_004cf4a3 @ 004cf4a3 ==== 
 * signature: undefined __cdecl FUN_004cf4a3(float * param_1, float * param_2, int param_3)
 * body: 004cf4a3-004cf53d
 */

void __cdecl FUN_004cf4a3(float *param_1,float *param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  float *pfVar5;
  int iVar6;
  int iVar7;
  float *pfVar8;
  float local_10 [4];
  
  local_10[0] = 0.0;
  local_10[1] = 0.0;
  local_10[2] = 0.0;
  local_10[3] = 1.0;
  pfVar8 = local_10;
  iVar7 = 4;
  do {
    fVar3 = 0.0;
    pfVar4 = (float *)((param_3 - (int)local_10) + (int)pfVar8);
    iVar6 = 4;
    pfVar5 = param_2;
    do {
      fVar1 = *pfVar5;
      fVar2 = *pfVar4;
      pfVar4 = pfVar4 + 4;
      pfVar5 = pfVar5 + 1;
      iVar6 = iVar6 + -1;
      fVar3 = fVar1 * fVar2 + fVar3;
    } while (iVar6 != 0);
    *pfVar8 = fVar3;
    pfVar8 = pfVar8 + 1;
    iVar7 = iVar7 + -1;
  } while (iVar7 != 0);
  *param_1 = local_10[0];
  param_1[1] = local_10[1];
  param_1[2] = local_10[2];
  param_1[3] = local_10[3];
  return;
}


