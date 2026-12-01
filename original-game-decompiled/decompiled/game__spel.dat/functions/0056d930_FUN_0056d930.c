
/* ==== FUN_0056d930 @ 0056d930 ==== 
 * signature: undefined __stdcall FUN_0056d930(void)
 * body: 0056d930-0056dbb6
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0056d930(void)

{
  int iVar1;
  undefined8 uVar2;
  char *pcVar3;
  uint uVar4;
  int *in_stack_fffffff0;
  
  uVar2 = FUN_005a8ba7();
  DAT_007a7400 = (int)uVar2;
  if ((DAT_007a6d74 != 0) || (_DAT_007a7418 < 8.988465674311579e+307)) {
    FUN_0056e070();
  }
  else {
    FUN_0055f3c0();
    FUN_0056e280(in_stack_fffffff0);
  }
  if ((DAT_007a6d98 != 0) || (DAT_007a6d94 != 0)) goto LAB_0056db24;
  if (DAT_007a7488 != 0) {
    if ((DAT_007a6d9c == 0) && (DAT_007a6c40 != 0)) {
      FUN_0057fcb0(1);
    }
    if (((DAT_007a7488 != 0) && (DAT_007a6d9c == 0)) && (DAT_007a748c == 0)) {
      if (1 < DAT_007a6c18) {
        FUN_005a8032(DAT_007a739c,(byte *)s_qh_qhull__all_facets_are_clearly_0061ab38);
      }
      goto LAB_0056db24;
    }
  }
  if ((DAT_007a6c40 == 0) && ((DAT_007a6dec < 6 || (DAT_007a6c88 == 0)))) {
    if (DAT_007a6c84 != 0) goto LAB_0056da89;
    if (DAT_007a6d9c != 0) {
      uVar4 = 1;
      pcVar3 = s_For_testing_vertex_neighbors_0061ab18;
      goto LAB_0056da73;
    }
  }
  else {
    uVar4 = ~-(uint)(DAT_007a6c84 != 0) & DAT_007a6d9c;
    pcVar3 = s_First_post_merge_0061ab04;
LAB_0056da73:
    FUN_0057f550(pcVar3,DAT_007a6c50,DAT_007a6c54,DAT_007a6be0,DAT_007a6be4,uVar4);
    if (DAT_007a6c84 != 0) {
LAB_0056da89:
      FUN_0057f550(s_For_post_merging_0061aaf0,DAT_007a6c58,DAT_007a6c5c,DAT_007a6be8,DAT_007a6bec,
                   DAT_007a6d9c);
    }
  }
  if (DAT_007a73c0 == DAT_007a73b0) {
    DAT_007a7444 = 1;
    FUN_0056f6d0(0,(int *)&stack0xfffffff4);
    DAT_007a7444 = 0;
    FUN_0055b360();
    FUN_00560e90(0);
  }
  if (DAT_007a6dd8 != 0) {
    if (DAT_007a6d6c != 0) {
      FUN_0056e470((double *)0x0,0);
      FUN_005a8032(DAT_007a739c,(byte *)s_Testing_all_coplanar_points__0061aad0);
    }
    FUN_0055cb40();
  }
LAB_0056db24:
  if ((DAT_007a6de8 != 0) && (DAT_007a7420 == 0)) {
    FUN_00560530();
  }
  iVar1 = FUN_0055aa40(DAT_007a7530);
  if (iVar1 != 0) {
    FUN_0055aa40(DAT_007a7530);
    FUN_005a8032(DAT_007a739c,(byte *)s_qhull_internal_error__qh_qhull___0061aa90);
    FUN_005654a0(5,(int *)0x0);
  }
  uVar2 = FUN_005a8ba7();
  DAT_007a746c = 1;
  DAT_007a7400 = (int)uVar2 - DAT_007a7400;
  if (0 < DAT_007a6c18) {
    FUN_005a8032(DAT_007a739c,(byte *)s_qh_qhull__algorithm_completed_0061aa70);
  }
  return;
}


