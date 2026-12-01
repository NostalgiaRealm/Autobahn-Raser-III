
/* ==== FUN_0056f1e0 @ 0056f1e0 ==== 
 * signature: undefined __cdecl FUN_0056f1e0(double * param_1, int * param_2, undefined4 * param_3)
 * body: 0056f1e0-0056f40b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_0056f1e0(double *param_1,int *param_2,undefined4 *param_3)

{
  double dVar1;
  double *pdVar2;
  int local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  double local_10;
  
  local_20 = 0;
  DAT_007a748c = 1;
  if (param_3 == (undefined4 *)0x0) {
    if (DAT_007a7444 == 0) {
      param_2 = FUN_00570420(param_1,param_2,1,0,0,(double *)&local_18,&local_1c,&local_20);
    }
    else {
      param_2 = (int *)FUN_00570b60(param_1,(int)param_2,(double *)&local_18,(undefined4 *)0x0,
                                    &local_20);
    }
    DAT_007a7b08 = DAT_007a7b08 + 1;
    DAT_007a79e8 = DAT_007a79e8 + local_20;
    if (DAT_007a6c24 == 0) {
      dVar1 = _DAT_007a6c38;
      if (DAT_007a6de8 != 0) {
        dVar1 = _DAT_007a7298;
      }
      if ((double)CONCAT44(uStack_14,local_18) < -dVar1) {
        _DAT_007a7678 = _DAT_007a7678 + 1;
        return;
      }
    }
  }
  else {
    local_18 = *param_3;
    uStack_14 = param_3[1];
  }
  if (DAT_007a6c20 + DAT_007a6de8 + DAT_007a6c24 == 0) {
    if (((double)CONCAT44(uStack_14,local_18) <= _DAT_007a7428) ||
       (_DAT_007a7428 = (double)CONCAT44(uStack_14,local_18),
       (double)CONCAT44(uStack_14,local_18) <= _DAT_007a6db0)) goto LAB_0056f3d1;
  }
  else {
    pdVar2 = (double *)FUN_0055a6f0((int *)param_2[0x11]);
    if (pdVar2 != (double *)0x0) {
      DAT_007a7618 = DAT_007a7618 + 1;
      FUN_00570250(pdVar2,(int)param_2,&local_10);
      if ((double)CONCAT44(uStack_14,local_18) <= local_10) {
        FUN_00559fa0(param_2 + 0x11,(int)param_1);
        goto LAB_0056f3d1;
      }
    }
    FUN_00559eb0(param_2 + 0x11,(int)param_1);
    dVar1 = (double)CONCAT44(uStack_14,local_18);
    if ((dVar1 <= _DAT_007a7428) || (_DAT_007a7428 = dVar1, dVar1 <= _DAT_007a6db0))
    goto LAB_0056f3d1;
  }
  FUN_0055c410((uint)param_1);
  FUN_005a8032(DAT_007a739c,(byte *)s_qh_partitioncoplanar_________p_d_0061b2a4);
  FUN_005656f0(s_DISTANT_0061b29c,(uint)param_2,0,(int *)0x0,0);
LAB_0056f3d1:
  if (3 < DAT_007a6c18) {
    FUN_0055c410((uint)param_1);
    FUN_005a8032(DAT_007a739c,(byte *)s_qh_partitioncoplanar__point_p_d_i_0061b248);
  }
  return;
}


