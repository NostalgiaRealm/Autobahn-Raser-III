
/* ==== FUN_00550e00 @ 00550e00 ==== 
 * signature: float10 __fastcall FUN_00550e00(int * param_1)
 * body: 00550e00-00550e23
 */

float10 __fastcall FUN_00550e00(int *param_1)

{
  float fVar1;
  float *pfVar2;
  int iVar3;
  float10 fVar4;
  
  fVar4 = (float10)0.0;
  iVar3 = *param_1;
  if (0 < iVar3) {
    pfVar2 = (float *)(param_1 + 4);
    do {
      fVar1 = *pfVar2;
      pfVar2 = pfVar2 + 1;
      iVar3 = iVar3 + -1;
      fVar4 = (float10)fVar1 * (float10)fVar1 + fVar4;
    } while (iVar3 != 0);
  }
  return SQRT(fVar4);
}


