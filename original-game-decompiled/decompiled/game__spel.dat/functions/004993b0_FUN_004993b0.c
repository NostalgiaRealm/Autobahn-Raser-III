
/* ==== FUN_004993b0 @ 004993b0 ==== 
 * signature: undefined __fastcall FUN_004993b0(int param_1)
 * body: 004993b0-00499731
 */

void __fastcall FUN_004993b0(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  undefined1 local_4c [4];
  char *local_48;
  uint local_44;
  undefined1 local_3c [4];
  char *local_38;
  undefined1 local_2c [4];
  char *local_28;
  undefined1 local_1c [4];
  int local_18;
  undefined4 local_14;
  undefined4 local_10;
  void *local_c;
  code *pcStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005bf74d;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00402930(local_3c,'\0');
  uVar4 = 0xffffffff;
  pcVar6 = s_D__A2IV_Game_prog_Ovl_Statistics_00603088;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_3c,(undefined4 *)s_D__A2IV_Game_prog_Ovl_Statistics_00603088,~uVar4 - 1);
  local_4 = 0;
  FUN_00402930(local_2c,'\0');
  uVar4 = 0xffffffff;
  pcVar6 = s_Current_Lap_string_not_found_in_o_006030b0;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_2c,(undefined4 *)s_Current_Lap_string_not_found_in_o_006030b0,~uVar4 - 1);
  local_4._0_1_ = 1;
  FUN_00489220(*(int *)(param_1 + 0x18),local_2c,(int)local_3c);
  local_4 = (uint)local_4._1_3_ << 8;
  FUN_00402930(local_2c,'\x01');
  local_4 = 0xffffffff;
  FUN_00402930(local_3c,'\x01');
  FUN_00402930(local_2c,'\0');
  uVar4 = 0xffffffff;
  pcVar6 = s_D__A2IV_Game_prog_Ovl_Statistics_006030d8;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4 - 1;
  uVar2 = FUN_00402a40(local_2c,uVar4,'\x01');
  if ((char)uVar2 != '\0') {
    pcVar6 = s_D__A2IV_Game_prog_Ovl_Statistics_006030d8;
    pcVar7 = local_28;
    for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined4 *)pcVar7 = *(undefined4 *)pcVar6;
      pcVar6 = pcVar6 + 4;
      pcVar7 = pcVar7 + 4;
    }
    for (uVar5 = uVar4 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pcVar7 = *pcVar6;
      pcVar6 = pcVar6 + 1;
      pcVar7 = pcVar7 + 1;
    }
    FUN_00402a20(local_2c,uVar4);
  }
  local_4 = 2;
  FUN_00402930(local_3c,'\0');
  uVar4 = 0xffffffff;
  pcVar6 = s_RaceTimeValue_string_not_found_i_00603100;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4 - 1;
  uVar2 = FUN_00402a40(local_3c,uVar4,'\x01');
  if ((char)uVar2 != '\0') {
    pcVar6 = s_RaceTimeValue_string_not_found_i_00603100;
    for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined4 *)local_38 = *(undefined4 *)pcVar6;
      pcVar6 = pcVar6 + 4;
      local_38 = local_38 + 4;
    }
    for (uVar5 = uVar4 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *local_38 = *pcVar6;
      pcVar6 = pcVar6 + 1;
      local_38 = local_38 + 1;
    }
    FUN_00402a20(local_3c,uVar4);
  }
  local_4._0_1_ = 3;
  FUN_00489220(*(int *)(param_1 + 0x20),local_3c,(int)local_2c);
  local_4 = CONCAT31(local_4._1_3_,2);
  FUN_00402930(local_3c,'\x01');
  local_4 = 0xffffffff;
  FUN_00402930(local_2c,'\x01');
  FUN_00402930(local_2c,'\0');
  uVar4 = 0xffffffff;
  pcVar6 = s_D__A2IV_Game_prog_Ovl_Statistics_0060312c;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4 - 1;
  uVar2 = FUN_00402a40(local_2c,uVar4,'\x01');
  if ((char)uVar2 != '\0') {
    pcVar6 = s_D__A2IV_Game_prog_Ovl_Statistics_0060312c;
    for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined4 *)local_28 = *(undefined4 *)pcVar6;
      pcVar6 = pcVar6 + 4;
      local_28 = local_28 + 4;
    }
    for (uVar5 = uVar4 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *local_28 = *pcVar6;
      pcVar6 = pcVar6 + 1;
      local_28 = local_28 + 1;
    }
    FUN_00402a20(local_2c,uVar4);
  }
  local_4 = 4;
  puVar3 = FUN_004a07d0(local_3c,(byte *)s_String__s_not_found_in_overlay_00603154);
  local_4._0_1_ = 5;
  FUN_00489220(*(int *)(param_1 + 0x24),puVar3,(int)local_2c);
  local_4 = CONCAT31(local_4._1_3_,4);
  FUN_00402930(local_3c,'\x01');
  local_4 = 0xffffffff;
  FUN_00402930(local_2c,'\x01');
  FUN_00402930(local_4c,'\0');
  uVar4 = 0xffffffff;
  pcVar6 = s_D__A2IV_Game_prog_Ovl_Statistics_00603174;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4 - 1;
  uVar2 = FUN_00402a40(local_4c,uVar4,'\x01');
  if ((char)uVar2 != '\0') {
    pcVar6 = s_D__A2IV_Game_prog_Ovl_Statistics_00603174;
    pcVar7 = local_48;
    for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined4 *)pcVar7 = *(undefined4 *)pcVar6;
      pcVar6 = pcVar6 + 4;
      pcVar7 = pcVar7 + 4;
    }
    for (uVar5 = uVar4 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pcVar7 = *pcVar6;
      pcVar6 = pcVar6 + 1;
      pcVar7 = pcVar7 + 1;
    }
    local_48[uVar4] = '\0';
    local_44 = uVar4;
  }
  local_4 = 6;
  puVar3 = FUN_004a07d0(local_1c,(byte *)s_String__s_not_found_in_overlay_0060319c);
  local_4 = CONCAT31(local_4._1_3_,7);
  FUN_00489220(*(int *)(param_1 + 0x1c),puVar3,(int)local_4c);
  if (local_18 != 0) {
    cVar1 = *(char *)(local_18 + -1);
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_00599079((char *)(local_18 + -1));
    }
    else {
      *(char *)(local_18 + -1) = cVar1 + -1;
    }
  }
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  if (local_48 != (char *)0x0) {
    cVar1 = local_48[-1];
    if ((cVar1 != '\0') && (cVar1 != -1)) {
      local_48[-1] = cVar1 + -1;
      ExceptionList = local_c;
      return;
    }
    FUN_00599079(local_48 + -1);
  }
  ExceptionList = local_c;
  return;
}


