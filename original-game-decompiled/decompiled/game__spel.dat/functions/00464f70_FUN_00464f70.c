
/* ==== FUN_00464f70 @ 00464f70 ==== 
 * signature: float10 __cdecl FUN_00464f70(float param_1, int param_2)
 * body: 00464f70-00464f85
 */

float10 __cdecl FUN_00464f70(float param_1,int param_2)

{
  int iVar1;
  float10 fVar2;
  
  fVar2 = (float10)param_1;
  if (1 < param_2) {
    iVar1 = param_2 + -1;
    do {
      fVar2 = fVar2 * (float10)param_1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return fVar2;
}


