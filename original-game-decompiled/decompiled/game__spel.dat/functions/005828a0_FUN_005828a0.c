
/* ==== FUN_005828a0 @ 005828a0 ==== 
 * signature: undefined __cdecl FUN_005828a0(int * param_1, int * param_2, double * param_3, double * param_4, int * param_5)
 * body: 005828a0-00582da0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_005828a0(int *param_1,int *param_2,double *param_3,double *param_4,int *param_5)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int local_18;
  int local_14;
  
  DAT_007a7b00 = DAT_007a7b00 + 1;
  if (((DAT_007a6d70 != 0) && (DAT_007a7460 != 0)) && (DAT_007a74e4 + DAT_007a6d70 < DAT_007a7b00))
  {
    FUN_00584890();
  }
  if (DAT_007a6d74 <= DAT_007a7408) {
    if ((param_3 == (double *)0x0) || ((-*param_3 <= _DAT_007a6db0 && (*param_4 <= _DAT_007a6db0))))
    {
      if ((param_1 == DAT_007a73cc) || (param_2 == DAT_007a73cc)) {
        DAT_007a6c18 = 4;
        FUN_005a8032(DAT_007a739c,(byte *)s_qh_mergefacet____________trace_m_006212c0);
      }
    }
    else {
      DAT_007a6c18 = DAT_007a6da0;
      FUN_005a8032(DAT_007a739c,(byte *)s_qh_mergefacet____________trace_w_0062130c);
    }
  }
  if (1 < DAT_007a6c18) {
    local_18 = 0;
    local_14 = -0x40000000;
    if (param_3 != (double *)0x0) {
      local_18 = *(int *)param_4;
      local_14 = *(int *)((int)param_4 + 4);
    }
    FUN_005a8032(DAT_007a739c,(byte *)s_qh_mergefacet____d_merge_f_d_int_00621278);
  }
  if (((param_1 == param_2) || ((param_1[0x14] & 0x400U) != 0)) || ((param_2[0x14] & 0x400U) != 0))
  {
    FUN_005a8032(DAT_007a739c,(byte *)s_qhull_internal_error__qh_mergefa_00621214);
    FUN_0056e780(5,param_1,param_2);
  }
  if (DAT_007a73e4 - DAT_007a73c4 <= DAT_007a6dec + 1) {
    FUN_005a8032(DAT_007a739c,(byte *)s_qhull_precision_error__Only__d_f_00621108);
    if ((4 < DAT_007a6dec) && (DAT_007a6c40 == 0)) {
      FUN_005a8032(DAT_007a739c,(byte *)s_Option__Qx__may_avoid_this_probl_006210e0);
    }
    FUN_005654a0(1,(int *)0x0);
  }
  if (DAT_007a7210 == 0) {
    FUN_005610a0();
  }
  FUN_00581310((int)param_1);
  FUN_00581310((int)param_2);
  if (3 < DAT_007a6c18) {
    FUN_005656f0(s_MERGING_006210d8,(uint)param_1,(uint)param_2,(int *)0x0,0);
  }
  if (param_3 != (double *)0x0) {
    if ((double)CONCAT44(DAT_007a742c,DAT_007a7428) < *param_4) {
      DAT_007a7428 = *(undefined4 *)param_4;
      DAT_007a742c = *(undefined4 *)((int)param_4 + 4);
    }
    if ((double)CONCAT44(DAT_007a7434,DAT_007a7430) < *param_4) {
      DAT_007a7430 = *(undefined4 *)param_4;
      DAT_007a7434 = *(undefined4 *)((int)param_4 + 4);
    }
    if (*(double *)(param_2 + 2) < *param_4) {
      param_2[2] = *(int *)param_4;
      param_2[3] = *(int *)((int)param_4 + 4);
    }
    if (*param_3 < (double)CONCAT44(DAT_007a743c,DAT_007a7438)) {
      DAT_007a7438 = *(undefined4 *)param_3;
      DAT_007a743c = *(undefined4 *)((int)param_3 + 4);
    }
    if (((param_2[0x14] & 0x8000000U) == 0) &&
       ((_DAT_007a72b0 < *param_4 || (*param_3 < -_DAT_007a72b0)))) {
      param_2[0x14] = param_2[0x14] | 0x8000000;
      DAT_007a7b80 = DAT_007a7b80 + 1;
    }
  }
  uVar3 = param_2[0x14];
  uVar2 = (param_1[0x14] & 0x1ffU) + 1 + (uVar3 & 0x1ff);
  if (uVar2 < 0x1ff) {
    param_2[0x14] = (uVar3 ^ uVar2) & 0x1ff ^ uVar3;
  }
  else {
    param_2[0x14] = uVar3 | 0x1ff;
  }
  param_2[0x14] = param_2[0x14] & 0xffefffffU | 0x10000000;
  FUN_00584940((int)param_1,(int)param_2);
  if ((DAT_007a6dec < 3) || (iVar6 = FUN_0055aa40((int *)param_1[0xd]), iVar6 != DAT_007a6dec)) {
    piVar1 = param_2 + 0xd;
    DAT_007a7484 = DAT_007a7484 + 1;
    iVar6 = *piVar1;
    if (iVar6 != 0) {
      iVar4 = *(int *)(iVar6 + 4);
      piVar5 = (int *)(iVar6 + 8);
      while (iVar4 != 0) {
        *(int *)(iVar4 + 0x10) = DAT_007a7484;
        iVar4 = *piVar5;
        piVar5 = piVar5 + 1;
      }
    }
    if (DAT_007a6dec == 2) {
      FUN_00582db0((int)param_1,(int)param_2);
    }
    else {
      FUN_00582f00((int)param_1,(int)param_2);
      FUN_005836c0((int *)param_1[0xd],piVar1);
    }
    FUN_00583010((int)param_1,(int)param_2);
    FUN_005835c0((int)param_1,(int)param_2);
    if ((param_2[0x14] & 0x200U) == 0) {
      FUN_00583970(*piVar1);
    }
  }
  else {
    FUN_005830e0((int)param_1,(int)param_2,param_5);
  }
  if (param_5 == (int *)0x0) {
    FUN_00580160((int)param_2,(int)param_1);
  }
  if (((param_2[0x14] & 0x800000U) == 0) && ((param_2[0x14] & 0x200U) != 0)) {
    if ((param_1[0x14] & 0x200U) == 0) {
      _DAT_007a78c0 = _DAT_007a78c0 + 1;
    }
    else {
      _DAT_007a78e8 = _DAT_007a78e8 + 1;
    }
  }
  else {
    _DAT_007a78e0 = _DAT_007a78e0 + 1;
  }
  FUN_00584bc0((int)param_1,param_2);
  FUN_0055c480((int)param_2);
  FUN_0055ada0((int)param_2);
  param_2[0x14] = param_2[0x14] & 0xfbffffffU | 0x200;
  FUN_00584740(param_1,param_2);
  if (local_18 != 0) {
    FUN_005a8032(DAT_007a739c,(byte *)s_qh_mergefacet__end_of_wide_traci_006210b4);
    DAT_007a6c18 = local_14;
  }
  return;
}


