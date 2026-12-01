
/* ==== FUN_00579970 @ 00579970 ==== 
 * signature: undefined __cdecl FUN_00579970(int * param_1, int * param_2, int param_3, double param_4)
 * body: 00579970-00579b3b
 */

void __cdecl FUN_00579970(int *param_1,int *param_2,int param_3,double param_4)

{
  double *pdVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *local_1c;
  undefined4 *local_18;
  int local_14;
  double local_10;
  
  local_14 = FUN_0055aa40(param_2);
  FUN_005a8032(param_1,(byte *)s___OFF__d_1_1___f_d_0061dad8);
  if (param_4 == 0.0) {
    local_1c = param_2;
  }
  else {
    local_1c = (int *)FUN_0055aaa0(local_14);
    if (param_2 != (int *)0x0) {
      pdVar1 = (double *)param_2[1];
      piVar3 = param_2 + 2;
      if (pdVar1 != (double *)0x0) {
        local_10 = -param_4;
        do {
          iVar2 = FUN_005717a0(pdVar1,param_3,local_10);
          FUN_00559eb0((int *)&local_1c,iVar2);
          pdVar1 = (double *)*piVar3;
          piVar3 = piVar3 + 1;
        } while (pdVar1 != (double *)0x0);
      }
    }
  }
  if (local_1c != (int *)0x0) {
    local_18 = (undefined4 *)local_1c[1];
    local_10 = (double)CONCAT44(local_10._4_4_,local_1c + 2);
    if (local_18 != (undefined4 *)0x0) {
      do {
        iVar2 = 0;
        if (0 < DAT_007a6dec) {
          do {
            if (iVar2 == DAT_007a6bf8) {
              FUN_005a8032(param_1,&DAT_0061d600);
            }
            else {
              FUN_005a8032(param_1,(byte *)s__8_4g_0061dad0);
            }
            iVar2 = iVar2 + 1;
          } while (iVar2 < DAT_007a6dec);
        }
        if (local_1c != param_2) {
          FUN_00564e70(local_18,DAT_007a73a4);
        }
        FUN_005a8032(param_1,&DAT_00603a34);
        local_18 = (undefined4 *)*local_10._0_4_;
        local_10 = (double)CONCAT44(local_10._4_4_,local_10._0_4_ + 1);
      } while (local_18 != (undefined4 *)0x0);
      local_18 = (undefined4 *)0x0;
    }
  }
  if (local_1c != param_2) {
    FUN_0055aaf0((int *)&local_1c);
  }
  FUN_005a8032(param_1,&DAT_0061dacc);
  iVar2 = local_14;
  iVar4 = 0;
  if (0 < local_14) {
    do {
      FUN_005a8032(param_1,&DAT_0061dacc);
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar2);
  }
  FUN_005a8032(param_1,(byte *)s__8_4g__8_4g__8_4g_1_0___0061dab0);
  return;
}


