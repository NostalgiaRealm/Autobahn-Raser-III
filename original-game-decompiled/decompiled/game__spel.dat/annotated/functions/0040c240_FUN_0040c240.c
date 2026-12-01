
/* ==== FUN_0040c240 @ 0040c240 ==== 
 * signature: undefined __stdcall FUN_0040c240(void)
 * body: 0040c240-0040d3ec
 */

void FUN_0040c240(void)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  undefined4 local_2c;
  char *local_28;
  undefined4 local_1c;
  int local_18;
  undefined4 local_14;
  undefined4 local_10;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005babc8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00402930(&local_2c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = s_NO_STATE_005e7470;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(&local_2c,(undefined4 *)s_NO_STATE_005e7470,~uVar3 - 1);
  local_4 = 0;
  FUN_0041e370(&DAT_00628788,0xffffffff,&local_2c,0);
  local_4 = 0xffffffff;
  FUN_00402930(&local_2c,'\x01');
  FUN_00402930(&local_2c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = s_STATE_RACING_005e747c;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(&local_2c,(undefined4 *)s_STATE_RACING_005e747c,~uVar3 - 1);
  local_4 = 1;
  FUN_0041e370(&DAT_006287a0,0,&local_2c,0);
  local_4 = 0xffffffff;
  FUN_00402930(&local_2c,'\x01');
  FUN_00402930(&local_2c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = s_STATE_INIT_BASHING_005e748c;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(&local_2c,(undefined4 *)s_STATE_INIT_BASHING_005e748c,~uVar3 - 1);
  local_4 = 2;
  FUN_0041e370(&DAT_006287b8,1,&local_2c,0);
  local_4 = 0xffffffff;
  FUN_00402930(&local_2c,'\x01');
  FUN_00402930(&local_2c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = s_STATE_BASHING_005e74a0;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(&local_2c,(undefined4 *)s_STATE_BASHING_005e74a0,~uVar3 - 1);
  local_4 = 3;
  FUN_0041e370(&DAT_006287d0,2,&local_2c,0);
  local_4 = 0xffffffff;
  FUN_00402930(&local_2c,'\x01');
  FUN_00402930(&local_2c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = s_STATE_CHASING_005e74b0;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(&local_2c,(undefined4 *)s_STATE_CHASING_005e74b0,~uVar3 - 1);
  local_4 = 4;
  FUN_0041e370(&DAT_006287e8,3,&local_2c,0);
  local_4 = 0xffffffff;
  FUN_00402930(&local_2c,'\x01');
  FUN_00402930(&local_2c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = s_STATE_STOP_RACER_005e74c0;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(&local_2c,(undefined4 *)s_STATE_STOP_RACER_005e74c0,~uVar3 - 1);
  local_4 = 5;
  FUN_0041e370(&DAT_00628800,4,&local_2c,0);
  local_4 = 0xffffffff;
  FUN_00402930(&local_2c,'\x01');
  FUN_00402930(&local_2c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = s_STATE_INIT_ARREST_005e74d4;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(&local_2c,(undefined4 *)s_STATE_INIT_ARREST_005e74d4,~uVar3 - 1);
  local_4 = 6;
  FUN_0041e370(&DAT_00628818,5,&local_2c,0);
  local_4 = 0xffffffff;
  FUN_00402930(&local_2c,'\x01');
  FUN_00402930(&local_2c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = s_STATE_ARREST_005e74e8;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(&local_2c,(undefined4 *)s_STATE_ARREST_005e74e8,~uVar3 - 1);
  local_4 = 7;
  FUN_0041e370(&DAT_00628830,6,&local_2c,0);
  local_4 = 0xffffffff;
  FUN_00402930(&local_2c,'\x01');
  FUN_00402930(&local_2c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = s_STATE_UNDER_ARREST_005e74f8;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(&local_2c,(undefined4 *)s_STATE_UNDER_ARREST_005e74f8,~uVar3 - 1);
  local_4 = 8;
  FUN_0041e370(&DAT_00628848,7,&local_2c,0);
  local_4 = 0xffffffff;
  FUN_00402930(&local_2c,'\x01');
  FUN_00402930(&local_2c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = s_STATE_KILL_COP_005e750c;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(&local_2c,(undefined4 *)s_STATE_KILL_COP_005e750c,~uVar3 - 1);
  local_4 = 9;
  FUN_0041e370(&DAT_00628860,8,&local_2c,0);
  local_4 = 0xffffffff;
  FUN_00402930(&local_2c,'\x01');
  FUN_00402930(&local_2c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = s_STATE_FINISHED_005e751c;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(&local_2c,(undefined4 *)s_STATE_FINISHED_005e751c,~uVar3 - 1);
  local_4 = 10;
  FUN_0041e370(&DAT_00628878,9,&local_2c,0);
  local_4 = 0xffffffff;
  FUN_00402930(&local_2c,'\x01');
  FUN_00402930(&local_2c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = s_STATE_BREAK_FREE_005e752c;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(&local_2c,(undefined4 *)s_STATE_BREAK_FREE_005e752c,~uVar3 - 1);
  local_4 = 0xb;
  FUN_0041e370(&DAT_00628890,10,&local_2c,0);
  local_4 = 0xffffffff;
  FUN_00402930(&local_2c,'\x01');
  FUN_00402930(&local_2c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = s_STATE_FAR_AHEAD_005e7540;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(&local_2c,(undefined4 *)s_STATE_FAR_AHEAD_005e7540,~uVar3 - 1);
  local_4 = 0xc;
  FUN_0041e370(&DAT_006288a8,0xb,&local_2c,0);
  local_4 = 0xffffffff;
  FUN_00402930(&local_2c,'\x01');
  FUN_00402930(&local_2c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = s_STATE_FAR_BEHIND_005e7550;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(&local_2c,(undefined4 *)s_STATE_FAR_BEHIND_005e7550,~uVar3 - 1);
  local_4 = 0xd;
  FUN_0041e370(&DAT_006288c0,0xc,&local_2c,0);
  local_4 = 0xffffffff;
  FUN_00402930(&local_2c,'\x01');
  FUN_00402930(&local_2c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = s_STATE_FAR_BEHIND_CHEAT_005e7564;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(&local_2c,(undefined4 *)s_STATE_FAR_BEHIND_CHEAT_005e7564,~uVar3 - 1);
  local_4 = 0xe;
  FUN_0041e370(&DAT_006288d8,0xd,&local_2c,0);
  local_4 = 0xffffffff;
  FUN_00402930(&local_2c,'\x01');
  FUN_00402930(&local_2c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = s_STATE_WAIT_FOR_RACER_005e757c;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(&local_2c,(undefined4 *)s_STATE_WAIT_FOR_RACER_005e757c,~uVar3 - 1);
  local_4 = 0xf;
  FUN_0041e370(&DAT_006288f0,0xe,&local_2c,0);
  local_4 = 0xffffffff;
  FUN_00402930(&local_2c,'\x01');
  FUN_00402930(&local_2c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = s_STATE_GIVE_UP_005e7594;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(&local_2c,(undefined4 *)s_STATE_GIVE_UP_005e7594,~uVar3 - 1);
  local_4 = 0x10;
  FUN_0041e370(&DAT_00628908,0xf,&local_2c,0);
  local_4 = 0xffffffff;
  FUN_00402930(&local_2c,'\x01');
  FUN_00402930(&local_2c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = s_STATE_FOLLOW_GHOST_005e75a4;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(&local_2c,(undefined4 *)s_STATE_FOLLOW_GHOST_005e75a4,~uVar3 - 1);
  local_4 = 0x11;
  FUN_0041e370(&DAT_00628920,0x10,&local_2c,0);
  local_4 = 0xffffffff;
  FUN_00402930(&local_2c,'\x01');
  FUN_00402930(&local_2c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = s_STATE_MAKE_SPACE_005e75b8;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(&local_2c,(undefined4 *)s_STATE_MAKE_SPACE_005e75b8,~uVar3 - 1);
  local_4 = 0x12;
  FUN_0041e370(&DAT_00628938,0x11,&local_2c,0);
  local_4 = 0xffffffff;
  FUN_00402930(&local_2c,'\x01');
  FUN_00402930(&local_2c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = s_STATE_HANDBRAKE_TURN_005e75cc;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(&local_2c,(undefined4 *)s_STATE_HANDBRAKE_TURN_005e75cc,~uVar3 - 1);
  local_4 = 0x13;
  FUN_0041e370(&DAT_00628950,0x12,&local_2c,0);
  local_4 = 0xffffffff;
  FUN_00402930(&local_2c,'\x01');
  FUN_00402930(&local_2c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = s_STATE_FOLLOW_PATH_005e75e4;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(&local_2c,(undefined4 *)s_STATE_FOLLOW_PATH_005e75e4,~uVar3 - 1);
  local_4 = 0x14;
  FUN_0041e370(&DAT_00628968,0x13,&local_2c,0);
  local_4 = 0xffffffff;
  FUN_00402930(&local_2c,'\x01');
  FUN_00402930(&local_2c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = s_STATE_IRRITATING_005e75f8;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(&local_2c,(undefined4 *)s_STATE_IRRITATING_005e75f8,~uVar3 - 1);
  local_4 = 0x15;
  FUN_0041e370(&DAT_00628980,0x14,&local_2c,0);
  local_4 = 0xffffffff;
  FUN_00402930(&local_2c,'\x01');
  FUN_00402930(&local_2c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = s_STATE_AGGRESSIVE_005e760c;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(&local_2c,(undefined4 *)s_STATE_AGGRESSIVE_005e760c,~uVar3 - 1);
  local_4 = 0x16;
  FUN_0041e370(&DAT_00628998,0x15,&local_2c,0);
  local_4 = 0xffffffff;
  FUN_00402930(&local_2c,'\x01');
  FUN_00402930(&local_2c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = s_STATE_PUSHING_LEFT_005e7620;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(&local_2c,(undefined4 *)s_STATE_PUSHING_LEFT_005e7620,~uVar3 - 1);
  local_4 = 0x17;
  FUN_0041e370(&DAT_006289b0,0x16,&local_2c,0);
  local_4 = 0xffffffff;
  FUN_00402930(&local_2c,'\x01');
  FUN_00402930(&local_2c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = s_STATE_PUSHING_RIGHT_005e7634;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(&local_2c,(undefined4 *)s_STATE_PUSHING_RIGHT_005e7634,~uVar3 - 1);
  local_4 = 0x18;
  FUN_0041e370(&DAT_006289c8,0x17,&local_2c,0);
  local_4 = 0xffffffff;
  FUN_00402930(&local_2c,'\x01');
  FUN_00402930(&local_2c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = s_STATE_FOLLOW_TACTIC_005e7648;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(&local_2c,(undefined4 *)s_STATE_FOLLOW_TACTIC_005e7648,~uVar3 - 1);
  local_4 = 0x19;
  FUN_0041e370(&DAT_006289e0,0x18,&local_2c,0);
  local_4 = 0xffffffff;
  FUN_00402930(&local_2c,'\x01');
  FUN_00402930(&local_2c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = s_STATE_ACT_LIKE_TRAFFIC_005e765c;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(&local_2c,(undefined4 *)s_STATE_ACT_LIKE_TRAFFIC_005e765c,~uVar3 - 1);
  local_4 = 0x1a;
  FUN_0041e370(&DAT_006289f8,0x19,&local_2c,0);
  local_4 = 0xffffffff;
  FUN_00402930(&local_2c,'\x01');
  FUN_00402930(&local_2c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = s_STATE_ROADBLOCK_005e7674;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3 - 1;
  uVar2 = FUN_00402a40(&local_2c,uVar3,'\x01');
  if ((char)uVar2 != '\0') {
    pcVar5 = s_STATE_ROADBLOCK_005e7674;
    pcVar6 = local_28;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar6 = *(undefined4 *)pcVar5;
      pcVar5 = pcVar5 + 4;
      pcVar6 = pcVar6 + 4;
    }
    for (uVar4 = uVar3 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pcVar6 = *pcVar5;
      pcVar5 = pcVar5 + 1;
      pcVar6 = pcVar6 + 1;
    }
    FUN_00402a20(&local_2c,uVar3);
  }
  local_4 = 0x1b;
  FUN_0041e370(&DAT_00628a10,0x1a,&local_2c,0);
  local_4 = 0xffffffff;
  FUN_00402930(&local_2c,'\x01');
  FUN_00402930(&local_2c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = s_STATE_TOTAL_LOSS_005e7684;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3 - 1;
  uVar2 = FUN_00402a40(&local_2c,uVar3,'\x01');
  if ((char)uVar2 != '\0') {
    pcVar5 = s_STATE_TOTAL_LOSS_005e7684;
    pcVar6 = local_28;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar6 = *(undefined4 *)pcVar5;
      pcVar5 = pcVar5 + 4;
      pcVar6 = pcVar6 + 4;
    }
    for (uVar4 = uVar3 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pcVar6 = *pcVar5;
      pcVar5 = pcVar5 + 1;
      pcVar6 = pcVar6 + 1;
    }
    FUN_00402a20(&local_2c,uVar3);
  }
  local_4 = 0x1c;
  FUN_0041e370(&DAT_00628a28,0x1b,&local_2c,0);
  local_4 = 0xffffffff;
  FUN_00402930(&local_2c,'\x01');
  FUN_00402930(&local_2c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = s_STATE_PENALTY_BONUS_005e7698;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3 - 1;
  uVar2 = FUN_00402a40(&local_2c,uVar3,'\x01');
  if ((char)uVar2 != '\0') {
    pcVar5 = s_STATE_PENALTY_BONUS_005e7698;
    pcVar6 = local_28;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar6 = *(undefined4 *)pcVar5;
      pcVar5 = pcVar5 + 4;
      pcVar6 = pcVar6 + 4;
    }
    for (uVar4 = uVar3 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pcVar6 = *pcVar5;
      pcVar5 = pcVar5 + 1;
      pcVar6 = pcVar6 + 1;
    }
    FUN_00402a20(&local_2c,uVar3);
  }
  local_4 = 0x1d;
  FUN_0041e370(&DAT_00628a40,0x1c,&local_2c,0);
  local_4 = 0xffffffff;
  FUN_00402930(&local_2c,'\x01');
  FUN_00402930(&local_2c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = s_STATE_PATROL_005e76ac;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3 - 1;
  uVar2 = FUN_00402a40(&local_2c,uVar3,'\x01');
  if ((char)uVar2 != '\0') {
    pcVar5 = s_STATE_PATROL_005e76ac;
    pcVar6 = local_28;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar6 = *(undefined4 *)pcVar5;
      pcVar5 = pcVar5 + 4;
      pcVar6 = pcVar6 + 4;
    }
    for (uVar4 = uVar3 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pcVar6 = *pcVar5;
      pcVar5 = pcVar5 + 1;
      pcVar6 = pcVar6 + 1;
    }
    FUN_00402a20(&local_2c,uVar3);
  }
  local_4 = 0x1e;
  FUN_0041e370(&DAT_00628a58,0x1d,&local_2c,0);
  local_4 = 0xffffffff;
  FUN_00402930(&local_2c,'\x01');
  FUN_00402930(&local_2c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = s_STATE_CHASE_005e76bc;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3 - 1;
  uVar2 = FUN_00402a40(&local_2c,uVar3,'\x01');
  if ((char)uVar2 != '\0') {
    pcVar5 = s_STATE_CHASE_005e76bc;
    pcVar6 = local_28;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar6 = *(undefined4 *)pcVar5;
      pcVar5 = pcVar5 + 4;
      pcVar6 = pcVar6 + 4;
    }
    for (uVar4 = uVar3 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pcVar6 = *pcVar5;
      pcVar5 = pcVar5 + 1;
      pcVar6 = pcVar6 + 1;
    }
    FUN_00402a20(&local_2c,uVar3);
  }
  local_4 = 0x1f;
  FUN_0041e370(&DAT_00628a70,0x1e,&local_2c,0);
  local_4 = 0xffffffff;
  FUN_00402930(&local_2c,'\x01');
  FUN_00402930(&local_2c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = s_STATE_ATTACK_005e76c8;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3 - 1;
  uVar2 = FUN_00402a40(&local_2c,uVar3,'\x01');
  if ((char)uVar2 != '\0') {
    pcVar5 = s_STATE_ATTACK_005e76c8;
    pcVar6 = local_28;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar6 = *(undefined4 *)pcVar5;
      pcVar5 = pcVar5 + 4;
      pcVar6 = pcVar6 + 4;
    }
    for (uVar4 = uVar3 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pcVar6 = *pcVar5;
      pcVar5 = pcVar5 + 1;
      pcVar6 = pcVar6 + 1;
    }
    FUN_00402a20(&local_2c,uVar3);
  }
  local_4 = 0x20;
  FUN_0041e370(&DAT_00628a88,0x1f,&local_2c,0);
  local_4 = 0xffffffff;
  FUN_00402930(&local_2c,'\x01');
  FUN_00402930(&local_2c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = s_STATE_PERFORM_ATTACK_005e76d8;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3 - 1;
  uVar2 = FUN_00402a40(&local_2c,uVar3,'\x01');
  if ((char)uVar2 != '\0') {
    pcVar5 = s_STATE_PERFORM_ATTACK_005e76d8;
    pcVar6 = local_28;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar6 = *(undefined4 *)pcVar5;
      pcVar5 = pcVar5 + 4;
      pcVar6 = pcVar6 + 4;
    }
    for (uVar4 = uVar3 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pcVar6 = *pcVar5;
      pcVar5 = pcVar5 + 1;
      pcVar6 = pcVar6 + 1;
    }
    FUN_00402a20(&local_2c,uVar3);
  }
  local_4 = 0x21;
  FUN_0041e370(&DAT_00628aa0,0x20,&local_2c,0);
  local_4 = 0xffffffff;
  FUN_00402930(&local_2c,'\x01');
  FUN_00402930(&local_2c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = s_STATE_BASH_INACTIVE_TARGET_005e76f0;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3 - 1;
  uVar2 = FUN_00402a40(&local_2c,uVar3,'\x01');
  if ((char)uVar2 != '\0') {
    pcVar5 = s_STATE_BASH_INACTIVE_TARGET_005e76f0;
    pcVar6 = local_28;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar6 = *(undefined4 *)pcVar5;
      pcVar5 = pcVar5 + 4;
      pcVar6 = pcVar6 + 4;
    }
    for (uVar4 = uVar3 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pcVar6 = *pcVar5;
      pcVar5 = pcVar5 + 1;
      pcVar6 = pcVar6 + 1;
    }
    FUN_00402a20(&local_2c,uVar3);
  }
  local_4 = 0x22;
  FUN_0041e370(&DAT_00628ab8,0x21,&local_2c,0);
  local_4 = 0xffffffff;
  FUN_00402930(&local_2c,'\x01');
  FUN_00402930(&local_2c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = s_STATE_SUPERCOP_BREAK_FREE_005e770c;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3 - 1;
  uVar2 = FUN_00402a40(&local_2c,uVar3,'\x01');
  if ((char)uVar2 != '\0') {
    pcVar5 = s_STATE_SUPERCOP_BREAK_FREE_005e770c;
    pcVar6 = local_28;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar6 = *(undefined4 *)pcVar5;
      pcVar5 = pcVar5 + 4;
      pcVar6 = pcVar6 + 4;
    }
    for (uVar4 = uVar3 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pcVar6 = *pcVar5;
      pcVar5 = pcVar5 + 1;
      pcVar6 = pcVar6 + 1;
    }
    FUN_00402a20(&local_2c,uVar3);
  }
  local_4 = 0x23;
  FUN_0041e370(&DAT_00628ad0,0x22,&local_2c,0);
  local_4 = 0xffffffff;
  FUN_00402930(&local_2c,'\x01');
  FUN_00402930(&local_2c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = s_STATE_SUPERCOP_TOTAL_LOSS_005e7728;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3 - 1;
  uVar2 = FUN_00402a40(&local_2c,uVar3,'\x01');
  if ((char)uVar2 != '\0') {
    pcVar5 = s_STATE_SUPERCOP_TOTAL_LOSS_005e7728;
    pcVar6 = local_28;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar6 = *(undefined4 *)pcVar5;
      pcVar5 = pcVar5 + 4;
      pcVar6 = pcVar6 + 4;
    }
    for (uVar4 = uVar3 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pcVar6 = *pcVar5;
      pcVar5 = pcVar5 + 1;
      pcVar6 = pcVar6 + 1;
    }
    FUN_00402a20(&local_2c,uVar3);
  }
  local_4 = 0x24;
  FUN_0041e370(&DAT_00628ae8,0x23,&local_2c,0);
  local_4 = 0xffffffff;
  FUN_00402930(&local_2c,'\x01');
  FUN_00402930(&local_2c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = s_STATE_SUPERCOP_ROLLED_OVER_005e7744;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3 - 1;
  uVar2 = FUN_00402a40(&local_2c,uVar3,'\x01');
  if ((char)uVar2 != '\0') {
    pcVar5 = s_STATE_SUPERCOP_ROLLED_OVER_005e7744;
    pcVar6 = local_28;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar6 = *(undefined4 *)pcVar5;
      pcVar5 = pcVar5 + 4;
      pcVar6 = pcVar6 + 4;
    }
    for (uVar4 = uVar3 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pcVar6 = *pcVar5;
      pcVar5 = pcVar5 + 1;
      pcVar6 = pcVar6 + 1;
    }
    FUN_00402a20(&local_2c,uVar3);
  }
  local_4 = 0x25;
  FUN_0041e370(&DAT_00628b00,0x24,&local_2c,0);
  local_4 = 0xffffffff;
  FUN_00402930(&local_2c,'\x01');
  FUN_00402930(&local_2c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = s_STATE_SUPERCOP_INACTIVE_005e7760;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3 - 1;
  uVar2 = FUN_00402a40(&local_2c,uVar3,'\x01');
  if ((char)uVar2 != '\0') {
    pcVar5 = s_STATE_SUPERCOP_INACTIVE_005e7760;
    pcVar6 = local_28;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar6 = *(undefined4 *)pcVar5;
      pcVar5 = pcVar5 + 4;
      pcVar6 = pcVar6 + 4;
    }
    for (uVar4 = uVar3 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pcVar6 = *pcVar5;
      pcVar5 = pcVar5 + 1;
      pcVar6 = pcVar6 + 1;
    }
    FUN_00402a20(&local_2c,uVar3);
  }
  local_4 = 0x26;
  FUN_0041e370(&DAT_00628b18,0x25,&local_2c,0);
  local_4 = 0xffffffff;
  FUN_00402930(&local_2c,'\x01');
  FUN_00402930(&local_2c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = s_STATE_BEHAVIOR_01_005e7778;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3 - 1;
  uVar2 = FUN_00402a40(&local_2c,uVar3,'\x01');
  if ((char)uVar2 != '\0') {
    pcVar5 = s_STATE_BEHAVIOR_01_005e7778;
    pcVar6 = local_28;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar6 = *(undefined4 *)pcVar5;
      pcVar5 = pcVar5 + 4;
      pcVar6 = pcVar6 + 4;
    }
    for (uVar4 = uVar3 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pcVar6 = *pcVar5;
      pcVar5 = pcVar5 + 1;
      pcVar6 = pcVar6 + 1;
    }
    FUN_00402a20(&local_2c,uVar3);
  }
  local_4 = 0x27;
  FUN_0041e370(&DAT_00628b30,0x26,&local_2c,0);
  local_4 = 0xffffffff;
  FUN_00402930(&local_2c,'\x01');
  FUN_00402930(&local_2c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = s_STATE_BEHAVIOR_02_005e778c;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3 - 1;
  uVar2 = FUN_00402a40(&local_2c,uVar3,'\x01');
  if ((char)uVar2 != '\0') {
    pcVar5 = s_STATE_BEHAVIOR_02_005e778c;
    pcVar6 = local_28;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar6 = *(undefined4 *)pcVar5;
      pcVar5 = pcVar5 + 4;
      pcVar6 = pcVar6 + 4;
    }
    for (uVar4 = uVar3 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pcVar6 = *pcVar5;
      pcVar5 = pcVar5 + 1;
      pcVar6 = pcVar6 + 1;
    }
    FUN_00402a20(&local_2c,uVar3);
  }
  local_4 = 0x28;
  FUN_0041e370(&DAT_00628b48,0x27,&local_2c,0);
  local_4 = 0xffffffff;
  FUN_00402930(&local_2c,'\x01');
  FUN_00402930(&local_2c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = s_STATE_BEHAVIOR_03_005e77a0;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3 - 1;
  uVar2 = FUN_00402a40(&local_2c,uVar3,'\x01');
  if ((char)uVar2 != '\0') {
    pcVar5 = s_STATE_BEHAVIOR_03_005e77a0;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)local_28 = *(undefined4 *)pcVar5;
      pcVar5 = pcVar5 + 4;
      local_28 = local_28 + 4;
    }
    for (uVar4 = uVar3 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *local_28 = *pcVar5;
      pcVar5 = pcVar5 + 1;
      local_28 = local_28 + 1;
    }
    FUN_00402a20(&local_2c,uVar3);
  }
  local_4 = 0x29;
  FUN_0041e370(&DAT_00628b60,0x28,&local_2c,0);
  local_4 = 0xffffffff;
  FUN_00402930(&local_2c,'\x01');
  uVar3 = 0xffffffff;
  local_18 = 0;
  pcVar5 = s_STATE_BEHAVIOR_04_005e77b4;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  local_14 = 0;
  local_10 = 0;
  FUN_00402980(&local_1c,(undefined4 *)s_STATE_BEHAVIOR_04_005e77b4,~uVar3 - 1);
  local_4 = 0x2a;
  FUN_0041e370(&DAT_00628b78,0x29,&local_1c,0);
  if (local_18 != 0) {
    cVar1 = *(char *)(local_18 + -1);
    if ((cVar1 != '\0') && (cVar1 != -1)) {
      *(char *)(local_18 + -1) = cVar1 + -1;
      ExceptionList = local_c;
      return;
    }
    FUN_00599079((char *)(local_18 + -1));
  }
  ExceptionList = local_c;
  return;
}


