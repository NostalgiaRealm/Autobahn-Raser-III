
/* ==== FUN_0057fca1 @ 0057fca1 ==== 
 * signature: undefined4 __stdcall FUN_0057fca1(int param_1)
 * body: 0057fca1-0057fcaf
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0057fca1(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  iVar2 = DAT_007a73bc;
  iVar4 = DAT_007a73b0;
  if (param_1 == 0) {
    while ((iVar2 != 0 && (*(int *)(iVar2 + 0x30) != 0))) {
      if (((*(uint *)(*(int *)(*(int *)(iVar2 + 0x3c) + 4) + 0x50) & 0x1000) == 0) ||
         (((*(uint *)(iVar2 + 0x50) & 0x108000) != 0 ||
          (piVar1 = (int *)(iVar2 + 0x18), iVar2 = *(int *)(iVar2 + 0x30), *piVar1 == 0)))) {
        DAT_007a7488 = 0;
        if (1 < DAT_007a6c18) {
          FUN_005a8032(DAT_007a739c,(byte *)s_qh_checkzero__facet_f_d_needs_pr_00620288);
        }
        return 0;
      }
    }
    iVar4 = DAT_007a73bc;
    if ((DAT_007a6c40 != 0) && (DAT_007a7488 != 0)) {
      if (DAT_007a6c18 < 2) {
        return 1;
      }
      FUN_005a8032(DAT_007a739c,(byte *)s_qh_checkzero__skip_convexity_che_006202b4);
      return 1;
    }
  }
  do {
    if ((iVar4 == 0) || (*(int *)(iVar4 + 0x30) == 0)) {
      if (1 < DAT_007a6c18) {
        FUN_005a8032(DAT_007a739c,(byte *)s_qh_checkzero__testall__d__facets_00620220);
      }
      return 1;
    }
    iVar5 = 0;
    DAT_007a7484 = DAT_007a7484 + 1;
    iStack_14 = 0;
    iVar2 = *(int *)(iVar4 + 0x3c);
    if (iVar2 != 0) {
      iVar3 = *(int *)(iVar2 + 4);
      piVar1 = (int *)(iVar2 + 8);
      while (iVar3 != 0) {
        if ((iVar5 == 0) && (param_1 == 0)) {
          iVar5 = 1;
          iStack_14 = iVar3;
        }
        else {
          iVar2 = *(int *)(*(int *)(iVar4 + 0x34) + 4 + iVar5 * 4);
          iVar5 = iVar5 + 1;
          *(int *)(iVar2 + 0x10) = DAT_007a7484;
          DAT_007a7738 = DAT_007a7738 + 1;
          FUN_00570250(*(double **)(iVar2 + 8),iVar3,(double *)&uStack_10);
          if ((-_DAT_007a7240 <= (double)CONCAT44(uStack_c,uStack_10)) &&
             (((DAT_007a7488 = 0, DAT_007a6c40 == 0 || (param_1 != 0)) ||
              (_DAT_007a7240 < (double)CONCAT44(uStack_c,uStack_10))))) goto LAB_0057ff6b;
        }
        iVar3 = *piVar1;
        piVar1 = piVar1 + 1;
      }
    }
    if ((param_1 == 0) && (iVar2 = *(int *)(iStack_14 + 0x34), iVar2 != 0)) {
      iVar5 = *(int *)(iVar2 + 4);
      piVar1 = (int *)(iVar2 + 8);
      while (iVar5 != 0) {
        if (*(int *)(iVar5 + 0x10) != DAT_007a7484) {
          DAT_007a7738 = DAT_007a7738 + 1;
          FUN_00570250(*(double **)(iVar5 + 8),iVar4,(double *)&uStack_10);
          if ((-_DAT_007a7240 <= (double)CONCAT44(uStack_c,uStack_10)) &&
             ((DAT_007a7488 = 0, DAT_007a6c40 == 0 ||
              (_DAT_007a7240 < (double)CONCAT44(uStack_c,uStack_10))))) {
LAB_0057ff6b:
            DAT_007a7488 = 0;
            if (1 < DAT_007a6c18) {
              FUN_005a8032(DAT_007a739c,(byte *)s_qh_checkzero__facet_f_d_and_f_d_a_006201d8);
            }
            return 0;
          }
          break;
        }
        iVar5 = *piVar1;
        piVar1 = piVar1 + 1;
      }
    }
    iVar4 = *(int *)(iVar4 + 0x30);
  } while( true );
}


