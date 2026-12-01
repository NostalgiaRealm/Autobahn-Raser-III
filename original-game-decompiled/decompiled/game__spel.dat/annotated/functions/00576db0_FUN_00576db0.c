
/* ==== FUN_00576db0 @ 00576db0 ==== 
 * signature: undefined __cdecl FUN_00576db0(int param_1, double * param_2, double * param_3)
 * body: 00576db0-00576e75
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00576db0(int param_1,double *param_2,double *param_3)

{
  double dVar1;
  
  if ((DAT_007a6c48 == 0) && (8.988465674311579e+307 <= _DAT_007a7418)) {
    *(undefined4 *)param_2 = 0;
    *(undefined4 *)((int)param_2 + 4) = 0;
    *(undefined4 *)param_3 = 0;
    *(undefined4 *)((int)param_3 + 4) = 0;
    return;
  }
  FUN_005745f0(param_1,param_2,param_3);
  dVar1 = _DAT_007a7458;
  if (_DAT_007a7418 < 8.988465674311579e+307) {
    dVar1 = _DAT_007a7458 - SQRT((double)DAT_007a6dec) * _DAT_007a7418;
  }
  *param_2 = dVar1 + *param_2;
  *param_3 = *param_3 - dVar1;
  if ((DAT_007a6c90 != 0) || (DAT_007a6d2c != 0)) {
    *param_2 = _DAT_007a7248 * 0.002 + *param_2;
    *param_3 = *param_3 - _DAT_007a7248 * 0.002;
  }
  return;
}


