
/* ==== FUN_004b6e30 @ 004b6e30 ==== 
 * signature: int __cdecl FUN_004b6e30(float * param_1)
 * body: 004b6e30-004b6e5d
 */

int __cdecl FUN_004b6e30(float *param_1)

{
  float fVar1;
  int iVar2;
  int iVar3;
  
  fVar1 = 3.4028235e+38;
  iVar3 = -1;
  iVar2 = 0;
  do {
    if (*param_1 < fVar1) {
      fVar1 = *param_1;
      iVar3 = iVar2;
    }
    iVar2 = iVar2 + 1;
    param_1 = param_1 + 1;
  } while (iVar2 < 4);
  return iVar3;
}


