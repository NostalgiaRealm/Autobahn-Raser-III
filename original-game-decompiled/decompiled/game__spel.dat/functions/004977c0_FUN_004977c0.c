
/* ==== FUN_004977c0 @ 004977c0 ==== 
 * signature: undefined __fastcall FUN_004977c0(int param_1)
 * body: 004977c0-00498068
 */

void __fastcall FUN_004977c0(int param_1)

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
  undefined1 local_1c [16];
  void *local_c;
  code *pcStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005bf5ee;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00402930(local_1c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = s_D__A2IV_Game_prog_Ovl_Requestors_00602ad4;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_1c,(undefined4 *)s_D__A2IV_Game_prog_Ovl_Requestors_00602ad4,~uVar3 - 1);
  local_4 = 0;
  FUN_00402930(local_4c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = s_Requestor_body_not_found_in_over_00602afc;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_4c,(undefined4 *)s_Requestor_body_not_found_in_over_00602afc,~uVar3 - 1);
  local_4._0_1_ = 1;
  FUN_00489220(*(int *)(param_1 + 0x18),local_4c,(int)local_1c);
  local_4 = (uint)local_4._1_3_ << 8;
  FUN_00402930(local_4c,'\x01');
  local_4 = 0xffffffff;
  FUN_00402930(local_1c,'\x01');
  FUN_00402930(local_4c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = s_D__A2IV_Game_prog_Ovl_Requestors_00602b20;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_4c,(undefined4 *)s_D__A2IV_Game_prog_Ovl_Requestors_00602b20,~uVar3 - 1);
  local_4 = 2;
  FUN_00402930(local_1c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = s_Turn_Around_Frame_not_found_in_o_00602b48;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_1c,(undefined4 *)s_Turn_Around_Frame_not_found_in_o_00602b48,~uVar3 - 1);
  local_4._0_1_ = 3;
  FUN_00489220(*(int *)(param_1 + 0x20),local_1c,(int)local_4c);
  local_4 = CONCAT31(local_4._1_3_,2);
  FUN_00402930(local_1c,'\x01');
  local_4 = 0xffffffff;
  FUN_00402930(local_4c,'\x01');
  FUN_00402930(local_4c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = s_D__A2IV_Game_prog_Ovl_Requestors_00602b70;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_4c,(undefined4 *)s_D__A2IV_Game_prog_Ovl_Requestors_00602b70,~uVar3 - 1);
  local_4 = 4;
  FUN_00402930(local_1c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = s_Pauze_Header_string_not_found_in_00602b98;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_1c,(undefined4 *)s_Pauze_Header_string_not_found_in_00602b98,~uVar3 - 1);
  local_4._0_1_ = 5;
  FUN_00489220(*(int *)(param_1 + 0x24),local_1c,(int)local_4c);
  local_4 = CONCAT31(local_4._1_3_,4);
  FUN_00402930(local_1c,'\x01');
  local_4 = 0xffffffff;
  FUN_00402930(local_4c,'\x01');
  FUN_00402930(local_4c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = s_D__A2IV_Game_prog_Ovl_Requestors_00602bc4;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_4c,(undefined4 *)s_D__A2IV_Game_prog_Ovl_Requestors_00602bc4,~uVar3 - 1);
  local_4 = 6;
  FUN_00402930(local_1c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = s_Pauze_Text_string_not_found_in_o_00602bec;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_1c,(undefined4 *)s_Pauze_Text_string_not_found_in_o_00602bec,~uVar3 - 1);
  local_4._0_1_ = 7;
  FUN_00489220(*(int *)(param_1 + 0x28),local_1c,(int)local_4c);
  local_4 = CONCAT31(local_4._1_3_,6);
  FUN_00402930(local_1c,'\x01');
  local_4 = 0xffffffff;
  FUN_00402930(local_4c,'\x01');
  FUN_00402930(local_4c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = s_D__A2IV_Game_prog_Ovl_Requestors_00602c14;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_4c,(undefined4 *)s_D__A2IV_Game_prog_Ovl_Requestors_00602c14,~uVar3 - 1);
  local_4 = 8;
  FUN_00402930(local_1c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = s_Quit_Header_string_not_found_in_o_00602c3c;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_1c,(undefined4 *)s_Quit_Header_string_not_found_in_o_00602c3c,~uVar3 - 1);
  local_4._0_1_ = 9;
  FUN_00489220(*(int *)(param_1 + 0x2c),local_1c,(int)local_4c);
  local_4 = CONCAT31(local_4._1_3_,8);
  FUN_00402930(local_1c,'\x01');
  local_4 = 0xffffffff;
  FUN_00402930(local_4c,'\x01');
  FUN_00402930(local_4c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = s_D__A2IV_Game_prog_Ovl_Requestors_00602c64;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_4c,(undefined4 *)s_D__A2IV_Game_prog_Ovl_Requestors_00602c64,~uVar3 - 1);
  local_4 = 10;
  FUN_00402930(local_1c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = s_Quit_Text_string_not_found_in_ov_00602c8c;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_1c,(undefined4 *)s_Quit_Text_string_not_found_in_ov_00602c8c,~uVar3 - 1);
  local_4._0_1_ = 0xb;
  FUN_00489220(*(int *)(param_1 + 0x30),local_1c,(int)local_4c);
  local_4 = CONCAT31(local_4._1_3_,10);
  FUN_00402930(local_1c,'\x01');
  local_4 = 0xffffffff;
  FUN_00402930(local_4c,'\x01');
  FUN_00402930(local_4c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = s_D__A2IV_Game_prog_Ovl_Requestors_00602cb4;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_4c,(undefined4 *)s_D__A2IV_Game_prog_Ovl_Requestors_00602cb4,~uVar3 - 1);
  local_4 = 0xc;
  FUN_00402930(local_1c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = s_Game_Text_string_not_found_in_ov_00602cdc;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_1c,(undefined4 *)s_Game_Text_string_not_found_in_ov_00602cdc,~uVar3 - 1);
  local_4._0_1_ = 0xd;
  FUN_00489220(*(int *)(param_1 + 0x34),local_1c,(int)local_4c);
  local_4 = CONCAT31(local_4._1_3_,0xc);
  FUN_00402930(local_1c,'\x01');
  local_4 = 0xffffffff;
  FUN_00402930(local_4c,'\x01');
  FUN_00402930(local_4c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = s_D__A2IV_Game_prog_Ovl_Requestors_00602d04;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_4c,(undefined4 *)s_D__A2IV_Game_prog_Ovl_Requestors_00602d04,~uVar3 - 1);
  local_4 = 0xe;
  FUN_00402930(local_1c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = s_Race_over_Text_string_not_found_i_00602d2c;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_1c,(undefined4 *)s_Race_over_Text_string_not_found_i_00602d2c,~uVar3 - 1);
  local_4._0_1_ = 0xf;
  FUN_00489220(*(int *)(param_1 + 0x38),local_1c,(int)local_4c);
  local_4 = CONCAT31(local_4._1_3_,0xe);
  FUN_00402930(local_1c,'\x01');
  local_4 = 0xffffffff;
  FUN_00402930(local_4c,'\x01');
  FUN_00402930(local_4c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = s_D__A2IV_Game_prog_Ovl_Requestors_00602d58;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_4c,(undefined4 *)s_D__A2IV_Game_prog_Ovl_Requestors_00602d58,~uVar3 - 1);
  local_4 = 0x10;
  FUN_00402930(local_1c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = s_Total_loss_Text_string_not_found_00602d80;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_1c,(undefined4 *)s_Total_loss_Text_string_not_found_00602d80,~uVar3 - 1);
  local_4._0_1_ = 0x11;
  FUN_00489220(*(int *)(param_1 + 0x3c),local_1c,(int)local_4c);
  local_4 = CONCAT31(local_4._1_3_,0x10);
  FUN_00402930(local_1c,'\x01');
  local_4 = 0xffffffff;
  FUN_00402930(local_4c,'\x01');
  FUN_00402930(local_4c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = s_D__A2IV_Game_prog_Ovl_Requestors_00602dac;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_4c,(undefined4 *)s_D__A2IV_Game_prog_Ovl_Requestors_00602dac,~uVar3 - 1);
  local_4 = 0x12;
  FUN_00402930(local_1c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = s_Arrested_Text_string_not_found_i_00602dd4;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_1c,(undefined4 *)s_Arrested_Text_string_not_found_i_00602dd4,~uVar3 - 1);
  local_4._0_1_ = 0x13;
  FUN_00489220(*(int *)(param_1 + 0x40),local_1c,(int)local_4c);
  local_4 = CONCAT31(local_4._1_3_,0x12);
  FUN_00402930(local_1c,'\x01');
  local_4 = 0xffffffff;
  FUN_00402930(local_4c,'\x01');
  FUN_00402930(local_4c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = s_D__A2IV_Game_prog_Ovl_Requestors_00602e00;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3 - 1;
  uVar2 = FUN_00402a40(local_4c,uVar3,'\x01');
  if ((char)uVar2 != '\0') {
    pcVar5 = s_D__A2IV_Game_prog_Ovl_Requestors_00602e00;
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
  local_4 = 0x14;
  FUN_00402930(local_1c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = s_TimeUp_Text_string_not_found_in_o_00602e28;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_1c,(undefined4 *)s_TimeUp_Text_string_not_found_in_o_00602e28,~uVar3 - 1);
  local_4._0_1_ = 0x15;
  FUN_00489220(*(int *)(param_1 + 0x44),local_1c,(int)local_4c);
  local_4 = CONCAT31(local_4._1_3_,0x14);
  FUN_00402930(local_1c,'\x01');
  local_4 = 0xffffffff;
  FUN_00402930(local_4c,'\x01');
  FUN_00402930(local_2c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = s_D__A2IV_Game_prog_Ovl_Requestors_00602e50;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3 - 1;
  uVar2 = FUN_00402a40(local_2c,uVar3,'\x01');
  if ((char)uVar2 != '\0') {
    pcVar5 = s_D__A2IV_Game_prog_Ovl_Requestors_00602e50;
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
    FUN_00402a20(local_2c,uVar3);
  }
  local_4 = 0x16;
  FUN_00402930(local_3c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = s_Finish_Text_string_not_found_in_o_00602e78;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3 - 1;
  uVar2 = FUN_00402a40(local_3c,uVar3,'\x01');
  if ((char)uVar2 != '\0') {
    pcVar5 = s_Finish_Text_string_not_found_in_o_00602e78;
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
  local_4._0_1_ = 0x17;
  FUN_00489220(*(int *)(param_1 + 0x48),local_3c,(int)local_2c);
  local_4 = CONCAT31(local_4._1_3_,0x16);
  FUN_00402930(local_3c,'\x01');
  if (local_28 != (char *)0x0) {
    cVar1 = local_28[-1];
    if ((cVar1 != '\0') && (cVar1 != -1)) {
      local_28[-1] = cVar1 + -1;
      ExceptionList = local_c;
      return;
    }
    FUN_00599079(local_28 + -1);
  }
  ExceptionList = local_c;
  return;
}


