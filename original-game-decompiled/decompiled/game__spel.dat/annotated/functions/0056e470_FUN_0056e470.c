
/* ==== FUN_0056e470 @ 0056e470 ==== 
 * signature: undefined __cdecl FUN_0056e470(double * param_1, int param_2)
 * body: 0056e470-0056e779
 */

void __cdecl FUN_0056e470(double *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined8 uVar3;
  int local_24;
  float local_20;
  undefined4 uStack_1c;
  int local_18;
  undefined4 uStack_14;
  undefined4 local_10;
  undefined4 local_c;
  
  local_10 = 0;
  local_c = 0;
  DAT_007a74e8 = DAT_007a6d48;
  DAT_007a6d48 = 0;
  if (param_1 != (double *)0x0) {
    local_18 = FUN_0055c410((uint)param_1);
    if (DAT_007a6da8 == local_18) {
      DAT_007a6c18 = DAT_007a6da0;
      DAT_007a7538 = DAT_007a6da0;
    }
    if ((DAT_007a6d6c == 0) || (DAT_007a73f4 - 1U <= DAT_007a74e0 + DAT_007a6d6c)) {
      if (0 < DAT_007a6c18) {
        uVar3 = FUN_005a8ba7();
        uStack_1c = 0;
        local_20 = (float)(uint)((int)uVar3 - DAT_007a7400) * 0.001;
        FUN_00570250(param_1,param_2,(double *)&local_10);
        FUN_005a8032(DAT_007a739c,(byte *)s_qh_addpoint__add_p_d__v_d__to_hu_0061ae44);
      }
    }
    else {
      DAT_007a74e0 = DAT_007a73f4 - 1U;
      FUN_005a980f(&local_24);
      FUN_005aadf9(&local_24);
      uVar3 = FUN_005a8ba7();
      uStack_1c = 0;
      DAT_007a7718 = DAT_007a7718 + 1;
      local_20 = (float)(uint)((int)uVar3 - DAT_007a7400) * 0.001;
      FUN_00570250(param_1,param_2,(double *)&local_10);
      FUN_005a8032(DAT_007a739c,(byte *)s_At__02d__02d__02d____2_5g_CPU_se_0061aebc);
    }
    if (0x7fffffff < DAT_007a7480) {
      DAT_007a7480 = 0;
      for (iVar1 = DAT_007a73b0; (iVar1 != 0 && (*(int *)(iVar1 + 0x30) != 0));
          iVar1 = *(int *)(iVar1 + 0x30)) {
        *(uint *)(iVar1 + 0x48) = DAT_007a7480;
      }
    }
    if (0x7fffffff < DAT_007a7484) {
      DAT_007a7484 = 0;
      for (piVar2 = DAT_007a73d8; (piVar2 != (int *)0x0 && (*piVar2 != 0)); piVar2 = (int *)*piVar2)
      {
        piVar2[4] = DAT_007a7484;
      }
    }
    DAT_007a7410 = local_18;
    DAT_007a6d48 = DAT_007a74e8;
    return;
  }
  FUN_005a980f(&local_24);
  FUN_005aadf9(&local_24);
  uVar3 = FUN_005a8ba7();
  local_18 = (int)uVar3 - DAT_007a7400;
  uStack_14 = 0;
  FUN_005a8032(DAT_007a739c,(byte *)s_At__02d__02d__02d____2_5g_CPU_se_0061af90);
  return;
}


