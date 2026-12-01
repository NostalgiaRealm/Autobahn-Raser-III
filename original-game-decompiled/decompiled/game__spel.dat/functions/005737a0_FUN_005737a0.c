
/* ==== FUN_005737a0 @ 005737a0 ==== 
 * signature: undefined __cdecl FUN_005737a0(int param_1)
 * body: 005737a0-00573917
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_005737a0(int param_1)

{
  uint uVar1;
  float10 fVar2;
  char *pcVar3;
  double local_10;
  
  if (DAT_007a6d6c == 0) {
    if (DAT_007a6c18 < 1) goto LAB_005737dd;
    pcVar3 = s_qh_getarea__computing_volume_and_0061c628;
  }
  else {
    pcVar3 = s_computing_area_of_each_facet_and_0061c660;
  }
  FUN_005a8032(DAT_007a739c,(byte *)pcVar3);
LAB_005737dd:
  _DAT_007a7478 = 0.0;
  _DAT_007a7470 = 0.0;
  for (; (param_1 != 0 && (*(int *)(param_1 + 0x30) != 0)); param_1 = *(int *)(param_1 + 0x30)) {
    if ((*(int *)(param_1 + 0x18) != 0) &&
       (((*(uint *)(param_1 + 0x50) & 0x10000) == 0 || (DAT_007a6bc8 == 0)))) {
      fVar2 = FUN_00573020(param_1);
      uVar1 = *(uint *)(param_1 + 0x50);
      *(double *)(param_1 + 0x20) = (double)fVar2;
      *(uint *)(param_1 + 0x50) = uVar1 | 0x80000;
      if (DAT_007a6bf0 == 0) {
        _DAT_007a7470 = (double)((float10)_DAT_007a7470 + fVar2);
        FUN_00570250(DAT_007a73a0,param_1,&local_10);
        fVar2 = (float10)(double)fVar2;
        _DAT_007a7478 =
             (double)((float10)_DAT_007a7478 - ((float10)local_10 * fVar2) / (float10)DAT_007a6dec);
      }
      else if ((uVar1 & 0x10000) >> 0x10 == DAT_007a6dbc) {
        _DAT_007a7470 = (double)((float10)_DAT_007a7470 + fVar2);
      }
      if (DAT_007a6d30 != 0) {
        _DAT_007a75c0 = (double)((float10)_DAT_007a75c0 + fVar2);
        if ((float10)_DAT_007a75c8 < fVar2) {
          _DAT_007a75c8 = (double)fVar2;
        }
        if (fVar2 < (float10)_DAT_007a75d0) {
          _DAT_007a75d0 = (double)fVar2;
        }
      }
    }
  }
  return;
}


