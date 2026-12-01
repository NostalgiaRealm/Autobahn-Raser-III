
/* ==== FUN_00574510 @ 00574510 ==== 
 * signature: int __cdecl FUN_00574510(double * param_1, int param_2, int param_3)
 * body: 00574510-00574578
 */

int __cdecl FUN_00574510(double *param_1,int param_2,int param_3)

{
  double dVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  double local_10;
  
  iVar3 = 0;
  iVar2 = 0;
  local_10 = 1.79769313486232e+308;
  if (0 < param_3) {
    iVar4 = param_2 - (int)param_1;
    do {
      dVar1 = *param_1 - *(double *)(iVar4 + (int)param_1);
      param_1 = param_1 + 1;
      if (dVar1 < 0.0) {
        dVar1 = -dVar1;
      }
      if (dVar1 < local_10) {
        iVar3 = iVar2;
        local_10 = dVar1;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < param_3);
  }
  return iVar3;
}


