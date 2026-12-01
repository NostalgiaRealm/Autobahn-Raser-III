
/* ==== FUN_005364b0 @ 005364b0 ==== 
 * signature: float10 __stdcall FUN_005364b0(int param_1)
 * body: 005364b0-005364d8
 */

float10 FUN_005364b0(int param_1)

{
  int *piVar1;
  float10 fVar2;
  float10 fVar3;
  
  piVar1 = *(int **)(param_1 + 0x54);
  fVar2 = (float10)(**(code **)(**(int **)(param_1 + 0x50) + 0xc))();
  fVar3 = (float10)(**(code **)(*piVar1 + 0xc))();
  return fVar3 + (float10)(double)fVar2;
}


