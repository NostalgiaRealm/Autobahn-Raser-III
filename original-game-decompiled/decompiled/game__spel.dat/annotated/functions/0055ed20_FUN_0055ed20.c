
/* ==== FUN_0055ed20 @ 0055ed20 ==== 
 * signature: int __cdecl FUN_0055ed20(int param_1, int param_2)
 * body: 0055ed20-0055efe8
 */

int __cdecl FUN_0055ed20(int param_1,int param_2)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  double local_10;
  
  iVar4 = 0;
  local_24 = 0;
  local_20 = 0xffffffff;
  uStack_1c = 0x7fefffff;
  iVar3 = param_1;
  while ((iVar3 != 0 && (iVar2 = *(int *)(iVar3 + 0x30), iVar2 != 0))) {
    puVar1 = (uint *)(iVar3 + 0x50);
    iVar3 = iVar2;
    if ((*puVar1 & 0x40000) != 0) {
      iVar4 = iVar4 + 1;
    }
  }
  if ((0 < DAT_007a6c0c) && (iVar3 = param_1, DAT_007a6c48 == 0)) {
    for (; (iVar3 != 0 && (*(int *)(iVar3 + 0x30) != 0)); iVar3 = *(int *)(iVar3 + 0x30)) {
      iVar2 = FUN_0055ff80(DAT_007a6c10,*(int *)(iVar3 + 0x34));
      if (iVar2 == 0) {
        iVar4 = iVar4 + -1;
        *(uint *)(iVar3 + 0x50) = *(uint *)(iVar3 + 0x50) & 0xfffbffff;
      }
    }
  }
  if ((DAT_007a6c00 != 0) && (iVar3 = param_1, iVar4 != 0)) {
    for (; (iVar3 != 0 && (*(int *)(iVar3 + 0x30) != 0)); iVar3 = *(int *)(iVar3 + 0x30)) {
      if (((*(uint *)(iVar3 + 0x50) & 0x40000) != 0) && (*(int *)(iVar3 + 0x18) != 0)) {
        DAT_007a7710 = DAT_007a7710 + 1;
        FUN_00570250(DAT_007a6c04,iVar3,&local_10);
        if (0 < DAT_007a6c00 != 0.0 < local_10) {
          iVar4 = iVar4 + -1;
          *(uint *)(iVar3 + 0x50) = *(uint *)(iVar3 + 0x50) & 0xfffbffff;
        }
      }
    }
  }
  if ((DAT_007a6c08 == 0) ||
     (((iVar3 = DAT_007a7414, iVar4 == 0 && (param_2 == 0)) && (DAT_007a7414 == 0))))
  goto LAB_0055ef9b;
  for (; (param_1 != 0 && (*(int *)(param_1 + 0x30) != 0)); param_1 = *(int *)(param_1 + 0x30)) {
    if (((*(uint *)(param_1 + 0x50) & 0x40000) != 0) &&
       ((*(int *)(param_1 + 0x18) != 0 &&
        (iVar2 = FUN_00573a10(*(int *)(param_1 + 0x18),(double *)&local_18), iVar3 = DAT_007a7414,
        iVar2 == 0)))) {
      iVar4 = iVar4 + -1;
      *(uint *)(param_1 + 0x50) = *(uint *)(param_1 + 0x50) & 0xfffbffff;
      iVar3 = DAT_007a7414;
      if ((double)CONCAT44(uStack_14,local_18) < (double)CONCAT44(uStack_1c,local_20)) {
        local_20 = local_18;
        uStack_1c = uStack_14;
        local_24 = param_1;
      }
    }
  }
  if (iVar4 != 0) {
    if (iVar3 != 0) {
      *(uint *)(iVar3 + 0x50) = *(uint *)(iVar3 + 0x50) & 0xfffbffff;
      DAT_007a7414 = 0;
    }
    goto LAB_0055ef9b;
  }
  if (param_2 == 0) {
    iVar2 = 0;
    if (iVar3 != 0) goto LAB_0055eee6;
  }
  else {
    if (iVar3 == 0) goto LAB_0055ef9b;
LAB_0055eee6:
    if ((*(uint *)(iVar3 + 0x50) & 0x400) == 0) {
      FUN_00573a10(*(int *)(iVar3 + 0x18),(double *)&local_18);
      iVar2 = DAT_007a7414;
      if ((double)CONCAT44(uStack_14,local_18) < (double)CONCAT44(uStack_1c,local_20)) {
        local_24 = DAT_007a7414;
      }
    }
    else {
      DAT_007a7414 = 0;
      iVar2 = 0;
    }
  }
  if ((local_24 != 0) && (local_24 != iVar2)) {
    if (iVar2 != 0) {
      *(uint *)(iVar2 + 0x50) = *(uint *)(iVar2 + 0x50) & 0xfffbffff;
    }
    DAT_007a7414 = local_24;
    *(uint *)(local_24 + 0x50) = *(uint *)(local_24 + 0x50) | 0x40000;
    if (1 < DAT_007a6c18) {
      FUN_005a8032(DAT_007a739c,(byte *)s_qh_findgood__f_d_is_closest___2__0061572c);
    }
    return 1;
  }
LAB_0055ef9b:
  DAT_007a7808 = DAT_007a7808 + iVar4;
  if (1 < DAT_007a6c18) {
    FUN_005a8032(DAT_007a739c,(byte *)s_qh_findgood__found__d_good_facet_006156f4);
  }
  if (((iVar4 != 0) || (DAT_007a6c0c < 1)) || (DAT_007a6c48 != 0)) {
    param_2 = iVar4;
  }
  return param_2;
}


