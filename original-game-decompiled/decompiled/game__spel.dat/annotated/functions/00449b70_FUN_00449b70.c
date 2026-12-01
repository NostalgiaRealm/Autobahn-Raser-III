
/* ==== FUN_00449b70 @ 00449b70 ==== 
 * signature: undefined __stdcall FUN_00449b70(void)
 * body: 00449b70-00449fcb
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00449b70(void)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  
  FUN_00448da0(&DAT_00755308,(byte *)s_INTEL_INI_005f50a4,(byte *)s_AI_Settings_005f5098);
  iVar1 = FUN_00449090(&DAT_00755308,(byte *)s_AI_Settings_005f50b0);
  pcVar2 = *(char **)(iVar1 + 4);
  if (pcVar2 == (char *)0x0) {
    pcVar2 = &DAT_005c9368;
  }
  set_ini_filename(pcVar2);
  uVar3 = read_ini_value_setting(s_GENERAL_005f50c8,s_StopSpeed_005f50bc);
  _DAT_0062c8d0 = (float)uVar3;
  uVar3 = read_ini_value_setting(s_GENERAL_005f50e0,s_ChaseTimeEasy_005f50d0);
  DAT_0062c8d4 = (float)uVar3;
  uVar3 = read_ini_value_setting(s_GENERAL_005f50f8,s_ChaseTimeHard_005f50e8);
  DAT_0062c8d8 = (float)uVar3;
  DAT_0062c8dc = read_ini_value_setting(s_GENERAL_005f510c,s_GiveUpDist_005f5100);
  DAT_0062c8e0 = read_ini_value_setting(s_GENERAL_005f5128,s_CopsPerPlayerEasy_005f5114);
  DAT_0062c8e4 = read_ini_value_setting(s_GENERAL_005f5144,s_CopsPerPlayerHard_005f5130);
  DAT_0062c8e8 = read_ini_value_setting(s_GENERAL_005f515c,s_CopsPerRacer_005f514c);
  uVar3 = read_ini_value_setting(s_VIOLATIONS_005f5170,s_MaxSpeed60_005f5164);
  DAT_0062c8ec = (float)uVar3;
  uVar3 = read_ini_value_setting(s_VIOLATIONS_005f5188,s_MaxSpeed80_005f517c);
  DAT_0062c8f0 = (float)uVar3;
  uVar3 = read_ini_value_setting(s_VIOLATIONS_005f51a0,s_MaxSpeed120_005f5194);
  DAT_0062c8f4 = (float)uVar3;
  uVar3 = read_ini_value_setting(s_VIOLATIONS_005f51b8,s_NoMaxSpeed_005f51ac);
  DAT_0062c8ec = DAT_0062c8ec * 0.25;
  DAT_0062c8f0 = DAT_0062c8f0 * 0.25;
  DAT_0062c8f4 = DAT_0062c8f4 * 0.25;
  DAT_0062c8f8 = (float)uVar3 * 0.25;
  uVar3 = read_ini_value_setting(s_GENERAL_005f51d8,s_CatchUpCloseEasy_005f51c4);
  DAT_0062c8fc = (float)uVar3 * 0.25;
  uVar3 = read_ini_value_setting(s_GENERAL_005f51f4,s_CatchUpCloseNormal_005f51e0);
  DAT_0062c900 = (float)uVar3 * 0.25;
  uVar3 = read_ini_value_setting(s_GENERAL_005f520c,s_CatchUpFarEasy_005f51fc);
  DAT_0062c904 = (float)uVar3 * 0.25;
  uVar3 = read_ini_value_setting(s_GENERAL_005f5228,s_CatchUpFarNormal_005f5214);
  DAT_0062c908 = (float)uVar3 * 0.25;
  uVar3 = read_ini_value_setting(s_GENERAL_005f5248,s_CatchUpCloseChunkEasy_005f5230);
  _DAT_0062c90c = (float)uVar3;
  uVar3 = read_ini_value_setting(s_GENERAL_005f5268,s_CatchUpCloseChunkNormal_005f5250);
  _DAT_0062c910 = (float)uVar3;
  uVar3 = read_ini_value_setting(s_GENERAL_005f5280,s_CatchUpFarChunk_005f5270);
  _DAT_0062c914 = (float)uVar3;
  uVar3 = read_ini_value_setting(s_GENERAL_005f5298,s_CatchUpSpeed_005f5288);
  _DAT_0062c918 = (float)uVar3 * 0.25;
  uVar3 = read_ini_value_setting(s_GENERAL_005f52b0,s_SlowDownFactor_005f52a0);
  _DAT_0062c91c = (float)uVar3 * 0.25;
  uVar3 = read_ini_value_setting(s_GENERAL_005f52c8,s_SpeedUpFactor_005f52b8);
  _DAT_0062c920 = (float)uVar3 * 0.25;
  uVar3 = read_ini_value_setting(s_RACER_PENALTIES_005f52e4,s_MaxSpeedPenaltyEasy_005f52d0);
  _DAT_0062c924 = (float)uVar3;
  uVar3 = read_ini_value_setting(s_RACER_PENALTIES_005f530c,s_MaxSpeedPenaltyNormal_005f52f4);
  _DAT_0062c928 = (float)uVar3;
  uVar3 = read_ini_value_setting(s_RACER_PENALTIES_005f5330,s_MaxSpeedPenaltyHard_005f531c);
  _DAT_0062c92c = (float)uVar3;
  uVar3 = read_ini_value_setting(s_RACER_PENALTIES_005f5354,s_MaxRPMPenaltyEasy_005f5340);
  _DAT_0062c930 = (float)uVar3;
  uVar3 = read_ini_value_setting(s_RACER_PENALTIES_005f5378,s_MaxRPMPenaltyNormal_005f5364);
  _DAT_0062c934 = (float)uVar3;
  uVar3 = read_ini_value_setting(s_RACER_PENALTIES_005f539c,s_MaxRPMPenaltyHard_005f5388);
  _DAT_0062c938 = (float)uVar3;
  uVar3 = read_ini_value_setting(s_STEERING_BEHAVIOR_005f53b8,s_MinAngle_005f53ac);
  _DAT_0062c93c = (float)uVar3;
  uVar3 = read_ini_value_setting(s_STEERING_BEHAVIOR_005f53d8,s_MaxAngle_005f53cc);
  _DAT_0062c940 = (float)uVar3;
  uVar3 = read_ini_value_setting(s_STEERING_BEHAVIOR_005f53f8,s_SteerFactor_005f53ec);
  _DAT_0062c944 = (float)uVar3;
  return;
}


