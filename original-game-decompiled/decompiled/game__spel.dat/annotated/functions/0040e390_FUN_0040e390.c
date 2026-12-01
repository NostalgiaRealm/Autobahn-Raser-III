
/* ==== FUN_0040e390 @ 0040e390 ==== 
 * signature: undefined __cdecl FUN_0040e390(int param_1, int * param_2, int * param_3)
 * body: 0040e390-0040e5eb
 */

void __cdecl FUN_0040e390(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  int local_c;
  
  piVar2 = param_2;
  FUN_004d9360((byte *)s_BACKTRACK_SPEED_TRIGGER_005e7e8c);
  *param_2 = 0;
  *param_3 = 0;
  iVar4 = param_1 * 0xf0;
  iVar3 = *(int *)(iVar4 + 0x34 + DAT_00770c00);
  FUN_004d9360((byte *)s_Chunk____d__005e7ea8);
  iVar5 = *(int *)(iVar4 + 0x50 + DAT_00770c00);
  FUN_004d9360((byte *)s_Side____d__005e7eb8);
  if (iVar5 == 0) {
    if (DAT_00756698 == 0) {
      param_2 = (int *)0x1;
      pcVar6 = s_Side_is_left__005e7ec4;
    }
    else {
      param_2 = (int *)0xffffffff;
      pcVar6 = s_Side_is_left__005e7ed4;
    }
  }
  else if (DAT_00756698 == 0) {
    param_2 = (int *)0xffffffff;
    pcVar6 = s_Side_is_right__005e7ee4;
  }
  else {
    param_2 = (int *)0x1;
    pcVar6 = s_Side_is_right__005e7ef4;
  }
  FUN_004d9360((byte *)pcVar6);
  FUN_004d9360((byte *)s_Starting_loop____005e7f04);
  FUN_004d9360((byte *)s_Checking_chunk__d__005e7f18);
  if (iVar3 <= DAT_00770008 + -1) {
    local_c = iVar3 * 0x994 + 0xfc;
    do {
      if (iVar3 < 0) break;
      iVar5 = 0;
      param_1 = local_c;
      do {
        FUN_004d9360((byte *)s_Checking_trigger__d__005e7f74);
        iVar1 = *(int *)(param_1 + DAT_00770cb0);
        if ((3 < iVar1) && ((iVar1 < 7 || (iVar1 == 8)))) {
          FUN_004d9360((byte *)s_Speed_trigger_found___d__005e7f8c);
          FUN_004d9360((byte *)s__p_speed_trigger____d__005e7fa8);
          FUN_004d9360((byte *)s_NO_TRIGGER____d__005e7fc0);
          if (*piVar2 == 0) {
            FUN_004d9360((byte *)s_Speed_trigger_not_yet_set__005e7fd4);
            *piVar2 = iVar1;
            if (*param_3 != 0) {
              FUN_004d9360((byte *)s_All_triggers_found__returning__005e7ff0);
              return;
            }
          }
        }
        iVar5 = iVar5 + 1;
        param_1 = param_1 + 4;
      } while (iVar5 < 2);
      iVar3 = iVar3 + (int)param_2;
      local_c = local_c + (int)param_2 * 0x994;
      FUN_004d9360((byte *)s_Checking_chunk__d__005e7f18);
    } while (iVar3 <= DAT_00770008 + -1);
  }
  FUN_004d9360((byte *)s_Illegal_chunk__returning_default_005e7f2c);
  if (*piVar2 == 0) {
    *piVar2 = 8;
  }
  if (*param_3 == 0) {
    DAT_0062c8b4 = DAT_0062c8b4 + 1;
    FUN_004d9360((byte *)s___04d__No_lane_trigger_found__005e7f54);
    if (*(int *)(iVar4 + 0x50 + DAT_00770c00) == 1) {
      *param_3 = 0x13;
    }
    if (*(int *)(iVar4 + 0x50 + DAT_00770c00) == 0) {
      *param_3 = 0x29;
    }
  }
  return;
}


