
/* ==== FUN_00498840 @ 00498840 ==== 
 * signature: undefined __stdcall FUN_00498840(void)
 * body: 00498840-00498bda
 */

void FUN_00498840(void)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  undefined1 local_4c [4];
  char *local_48;
  undefined1 local_3c [4];
  char *local_38;
  undefined1 local_2c [4];
  char *local_28;
  undefined1 local_1c [4];
  char *local_18;
  void *local_c;
  code *pcStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005bf67c;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00402930(local_4c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = s_D__A2IV_Game_prog_Ovl_Start_cpp_00602ef8;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_4c,(undefined4 *)s_D__A2IV_Game_prog_Ovl_Start_cpp_00602ef8,~uVar3 - 1);
  local_4 = 0;
  FUN_00402930(local_3c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = s_Overlay_Digit_1_not_found_in_ove_00602f18;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_3c,(undefined4 *)s_Overlay_Digit_1_not_found_in_ove_00602f18,~uVar3 - 1);
  local_4._0_1_ = 1;
  FUN_00489220((int)s_OVL_START_DIGIT_1_00602ea0,local_3c,(int)local_4c);
  local_4 = (uint)local_4._1_3_ << 8;
  FUN_00402930(local_3c,'\x01');
  local_4 = 0xffffffff;
  FUN_00402930(local_4c,'\x01');
  FUN_00402930(local_4c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = s_D__A2IV_Game_prog_Ovl_Start_cpp_00602f40;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_4c,(undefined4 *)s_D__A2IV_Game_prog_Ovl_Start_cpp_00602f40,~uVar3 - 1);
  local_4 = 2;
  FUN_00402930(local_3c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = s_Overlay_Digit_2_not_found_in_ove_00602f60;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_3c,(undefined4 *)s_Overlay_Digit_2_not_found_in_ove_00602f60,~uVar3 - 1);
  local_4._0_1_ = 3;
  FUN_00489220((int)s_OVL_START_DIGIT_2_00602eb4,local_3c,(int)local_4c);
  local_4 = CONCAT31(local_4._1_3_,2);
  FUN_00402930(local_3c,'\x01');
  local_4 = 0xffffffff;
  FUN_00402930(local_4c,'\x01');
  FUN_00402930(local_3c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = s_D__A2IV_Game_prog_Ovl_Start_cpp_00602f88;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3 - 1;
  uVar2 = FUN_00402a40(local_3c,uVar3,'\x01');
  if ((char)uVar2 != '\0') {
    pcVar5 = s_D__A2IV_Game_prog_Ovl_Start_cpp_00602f88;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)local_38 = *(undefined4 *)pcVar5;
      pcVar5 = pcVar5 + 4;
      local_38 = local_38 + 4;
    }
    for (uVar4 = uVar3 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *local_38 = *pcVar5;
      pcVar5 = pcVar5 + 1;
      local_38 = local_38 + 1;
    }
    FUN_00402a20(local_3c,uVar3);
  }
  local_4 = 4;
  FUN_00402930(local_4c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = s_Overlay_Digit_3_not_found_in_ove_00602fa8;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3 - 1;
  uVar2 = FUN_00402a40(local_4c,uVar3,'\x01');
  if ((char)uVar2 != '\0') {
    pcVar5 = s_Overlay_Digit_3_not_found_in_ove_00602fa8;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)local_48 = *(undefined4 *)pcVar5;
      pcVar5 = pcVar5 + 4;
      local_48 = local_48 + 4;
    }
    for (uVar4 = uVar3 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *local_48 = *pcVar5;
      pcVar5 = pcVar5 + 1;
      local_48 = local_48 + 1;
    }
    FUN_00402a20(local_4c,uVar3);
  }
  local_4._0_1_ = 5;
  FUN_00489220((int)s_OVL_START_DIGIT_3_00602ec8,local_4c,(int)local_3c);
  local_4 = CONCAT31(local_4._1_3_,4);
  FUN_00402930(local_4c,'\x01');
  local_4 = 0xffffffff;
  FUN_00402930(local_3c,'\x01');
  FUN_00402930(local_1c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = s_D__A2IV_Game_prog_Ovl_Start_cpp_00602fd0;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3 - 1;
  uVar2 = FUN_00402a40(local_1c,uVar3,'\x01');
  if ((char)uVar2 != '\0') {
    pcVar5 = s_D__A2IV_Game_prog_Ovl_Start_cpp_00602fd0;
    pcVar6 = local_18;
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
    FUN_00402a20(local_1c,uVar3);
  }
  local_4 = 6;
  FUN_00402930(local_2c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = s_Overlay_GO_object_not_found_in_o_00602ff0;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3 - 1;
  uVar2 = FUN_00402a40(local_2c,uVar3,'\x01');
  if ((char)uVar2 != '\0') {
    pcVar5 = s_Overlay_GO_object_not_found_in_o_00602ff0;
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
    FUN_00402a20(local_2c,uVar3);
  }
  local_4._0_1_ = 7;
  FUN_00489220((int)s_OVL_START_GO_00602edc,local_2c,(int)local_1c);
  local_4 = CONCAT31(local_4._1_3_,6);
  FUN_00402930(local_2c,'\x01');
  if (local_18 != (char *)0x0) {
    cVar1 = local_18[-1];
    if ((cVar1 != '\0') && (cVar1 != -1)) {
      local_18[-1] = cVar1 + -1;
      ExceptionList = local_c;
      return;
    }
    FUN_00599079(local_18 + -1);
  }
  ExceptionList = local_c;
  return;
}


