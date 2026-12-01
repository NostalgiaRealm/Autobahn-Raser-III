
/* ==== FUN_005745f0 @ 005745f0 ==== 
 * signature: undefined __cdecl FUN_005745f0(int param_1, double * param_2, double * param_3)
 * body: 005745f0-00574703
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_005745f0(int param_1,double *param_2,double *param_3)

{
  int iVar1;
  double dVar2;
  int *piVar3;
  float10 fVar4;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 local_10;
  undefined4 uStack_c;
  
  if (param_2 != (double *)0x0) {
    if ((param_1 == 0) || (DAT_007a7420 == 0)) {
      fVar4 = FUN_00574030();
    }
    else {
      fVar4 = (float10)_DAT_007a7240 + (float10)*(double *)(param_1 + 8);
    }
    *param_2 = (double)fVar4;
    if (_DAT_007a7418 < 8.988465674311579e+307) {
      *param_2 = SQRT((double)DAT_007a6dec) * _DAT_007a7418 + *param_2;
    }
  }
  if (param_3 != (double *)0x0) {
    dVar2 = _DAT_007a7438;
    if (param_1 != 0) {
      iVar1 = *(int *)(param_1 + 0x34);
      local_18 = 0xffffffff;
      uStack_14 = 0x7fefffff;
      if (iVar1 != 0) {
        piVar3 = (int *)(iVar1 + 4);
        iVar1 = *(int *)(iVar1 + 4);
        while (iVar1 != 0) {
          piVar3 = piVar3 + 1;
          DAT_007a7718 = DAT_007a7718 + 1;
          FUN_00570250(*(double **)(iVar1 + 8),param_1,(double *)&local_10);
          if ((double)CONCAT44(uStack_c,local_10) < (double)CONCAT44(uStack_14,local_18)) {
            local_18 = local_10;
            uStack_14 = uStack_c;
          }
          iVar1 = *piVar3;
        }
      }
      dVar2 = (double)CONCAT44(uStack_14,local_18);
    }
    *param_3 = dVar2 - _DAT_007a7240;
    if (_DAT_007a7418 < 8.988465674311579e+307) {
      *param_3 = *param_3 - SQRT((double)DAT_007a6dec) * _DAT_007a7418;
    }
  }
  return;
}


