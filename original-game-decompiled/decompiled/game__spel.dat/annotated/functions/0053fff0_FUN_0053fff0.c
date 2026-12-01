
/* ==== FUN_0053fff0 @ 0053fff0 ==== 
 * signature: float10 __thiscall FUN_0053fff0(int param_1, int param_2)
 * body: 0053fff0-00540060
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __thiscall FUN_0053fff0(int param_1,int param_2)

{
  double dVar1;
  float fVar2;
  float10 fVar3;
  
  if (*(float *)(param_1 + 0x58) < _DAT_007a82d4) {
    fVar2 = _DAT_007a82d4 - *(float *)(param_1 + 0x58);
    dVar1 = *(double *)(param_2 + 200);
    fVar3 = FUN_0053ff60(param_1);
    fVar3 = fVar3 + (float10)((float)dVar1 * fVar2);
    return fVar3 + fVar3;
  }
  *(undefined4 *)(*(int *)(param_1 + 0x40) + 0x60) = 0;
  fVar3 = FUN_0053ff60(param_1);
  return fVar3 + (float10)0.0 + fVar3 + (float10)0.0;
}


