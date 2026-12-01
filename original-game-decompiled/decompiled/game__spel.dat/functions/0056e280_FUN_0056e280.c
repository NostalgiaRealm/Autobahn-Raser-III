
/* ==== FUN_0056e280 @ 0056e280 ==== 
 * signature: undefined __cdecl FUN_0056e280(int * param_1)
 * body: 0056e280-0056e463
 */

void __cdecl FUN_0056e280(int *param_1)

{
  int *piVar1;
  int iVar2;
  double *pdVar3;
  int *local_4;
  
  local_4 = DAT_007a73b0;
  if (0 < DAT_007a6c18) {
    FUN_005a8032(DAT_007a739c,(byte *)s_qh_buildhull__start_build_hull_0061ae24);
    local_4 = DAT_007a73b0;
  }
  for (; (piVar1 = DAT_007a73d8, local_4 != (int *)0x0 && (local_4[0xc] != 0));
      local_4 = (int *)local_4[0xc]) {
    if ((local_4[0x14] & 0x600U) != 0) {
      FUN_005a8032(DAT_007a739c,(byte *)s_qhull_internal_error__qh_buildhu_0061add4);
      FUN_005654a0(5,local_4);
      local_4 = param_1;
    }
  }
  for (; (piVar1 != (int *)0x0 && (*piVar1 != 0)); piVar1 = (int *)*piVar1) {
    if ((piVar1[5] & 0x10000000U) != 0) {
      FUN_005a8032(DAT_007a739c,(byte *)s_qhull_internal_error__qh_buildhu_0061ad90);
      FUN_005656f0(s_ERRONEOUS_006133e4,0,0,(int *)0x0,(int)piVar1);
      FUN_005654a0(5,(int *)0x0);
    }
    iVar2 = FUN_0055c410(piVar1[2]);
    if ((((0 < DAT_007a6d98) && (iVar2 == DAT_007a6d98 + -1)) ||
        ((DAT_007a6d98 < 0 && (iVar2 == -1 - DAT_007a6d98)))) ||
       ((0 < DAT_007a6d94 && (iVar2 == DAT_007a6d94 + -1)))) {
      if (DAT_007a6c18 < 1) {
        return;
      }
      FUN_005a8032(DAT_007a739c,(byte *)s_qh_buildhull__stop_point_or_cone_0061acd8);
      return;
    }
  }
  DAT_007a73b8 = DAT_007a73b0;
  pdVar3 = (double *)FUN_0056eb90((int *)&local_4);
  while (pdVar3 != (double *)0x0) {
    DAT_007a73ec = DAT_007a73ec + -1;
    iVar2 = FUN_0056dbc0(pdVar3,local_4,DAT_007a6c7c);
    if (iVar2 == 0) break;
    pdVar3 = (double *)FUN_0056eb90((int *)&local_4);
  }
  if (DAT_007a7290 != 0) {
    FUN_00560880();
  }
  if ((DAT_007a73ec != 0) && (pdVar3 == (double *)0x0)) {
    FUN_005a8032(DAT_007a739c,(byte *)s_qhull_internal_error__qh_buildhu_0061ad40);
    FUN_005654a0(5,(int *)0x0);
  }
  if (0 < DAT_007a6c18) {
    FUN_005a8032(DAT_007a739c,(byte *)s_qh_buildhull__completed_the_hull_0061ad10);
  }
  return;
}


