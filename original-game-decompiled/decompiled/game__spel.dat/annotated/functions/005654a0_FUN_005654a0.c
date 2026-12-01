
/* ==== FUN_005654a0 @ 005654a0 ==== 
 * signature: undefined __stdcall FUN_005654a0(uint param_1, int * param_2)
 * body: 005654a0-005656e6
 */

void FUN_005654a0(uint param_1,int *param_2)

{
  int _Value;
  undefined8 uVar1;
  int unaff_retaddr;
  char *pcVar2;
  
  _Value = unaff_retaddr;
  if (DAT_007a739c == (int *)0x0) goto LAB_005656d2;
  if (DAT_007a74bc != 0) {
    FUN_005a8032(DAT_007a739c,(byte *)s_qhull_error_while_processing_pre_006185b4);
    FUN_005a94d9(1);
  }
  DAT_007a74bc = 1;
  if (DAT_007a746c == 0) {
    uVar1 = FUN_005a8ba7();
    DAT_007a7400 = (int)uVar1 - DAT_007a7400;
  }
  FUN_005656f0(s_ERRONEOUS_006133e4,param_1,0,param_2,0);
  FUN_005a8032(DAT_007a739c,(byte *)s_While_executing___s____s_00618598);
  FUN_005a8032(DAT_007a739c,(byte *)s_Options_selected_for__s___s_00618578);
  if (-1 < DAT_007a7410) {
    FUN_005a8032(DAT_007a739c,(byte *)s_Last_point_added_to_hull_was_p_d_00618554);
    if (DAT_007a7b00 != 0) {
      FUN_005a8032(DAT_007a739c,(byte *)s_Last_merge_was___d__0061853c);
    }
    if (DAT_007a746c == 0) {
      if (DAT_007a7460 != 0) {
        pcVar2 = s_Qhull_has_started_post_merging__006184ec;
        goto LAB_005655a9;
      }
    }
    else {
      pcVar2 = s_Qhull_has_finished_constructing_t_00618510;
LAB_005655a9:
      FUN_005a8032(DAT_007a739c,(byte *)pcVar2);
    }
    FUN_005a8032(DAT_007a739c,&DAT_00603a34);
  }
  if ((DAT_007a6bfc == 0) || ((DAT_007a746c == 0 && ((param_1 != 0 || (param_2 != (int *)0x0)))))) {
    if ((unaff_retaddr != 2) && (DAT_007a6dec + 1 < DAT_007a7ae0)) {
      FUN_005a8032(DAT_007a739c,(byte *)s_At_error_exit__006184d8);
      FUN_0056f930(DAT_007a739c);
      if (DAT_007a6d30 != 0) {
        FUN_0056cd80();
        FUN_0056d480(DAT_007a739c);
        FUN_00565230(DAT_007a739c);
      }
    }
    if (DAT_007a6cb4 != 0) {
      FUN_0056d8a0(DAT_007a739c,DAT_007a82bc,(int *)0x0);
    }
  }
  else {
    FUN_00575b10();
  }
  if (unaff_retaddr == 0) {
    _Value = 5;
  }
  else if (unaff_retaddr == 2) {
    FUN_0057b350(DAT_007a739c);
  }
  else if ((unaff_retaddr == 3) && (DAT_007a6c88 == 0)) {
    FUN_0057b270(DAT_007a739c);
  }
  if (DAT_007a744c != 0) {
    FUN_005a8032(DAT_007a739c,(byte *)s_qhull_error_while_ending_program_00618494);
    FUN_005a94d9(1);
    _Value = unaff_retaddr;
  }
LAB_005656d2:
  DAT_007a744c = 1;
                    /* WARNING: Subroutine does not return */
  _longjmp((int *)&DAT_007a72c4,_Value);
}


