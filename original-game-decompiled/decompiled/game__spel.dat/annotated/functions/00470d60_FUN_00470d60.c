
/* ==== FUN_00470d60 @ 00470d60 ==== 
 * signature: undefined __stdcall FUN_00470d60(void)
 * body: 00470d60-00471527
 */

void FUN_00470d60(void)

{
  char cVar1;
  void *pvVar2;
  uint uVar3;
  char *pcVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 local_6c [16];
  undefined1 local_5c [16];
  undefined1 local_4c [16];
  undefined1 local_3c [16];
  undefined1 local_2c [16];
  undefined1 local_1c [4];
  int local_18;
  void *local_c;
  code *pcStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005bc56b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00402930(local_4c,'\0');
  uVar3 = 0xffffffff;
  pcVar4 = s_keyboard0_005fe210;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_4c,(undefined4 *)s_keyboard0_005fe210,~uVar3 - 1);
  local_4 = 0;
  FUN_00402930(local_5c,'\0');
  uVar3 = 0xffffffff;
  pcVar4 = s_CM_KEYB_TILDE_005fe21c;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_5c,(undefined4 *)s_CM_KEYB_TILDE_005fe21c,~uVar3 - 1);
  local_4._0_1_ = 1;
  FUN_00402930(local_6c,'\0');
  uVar3 = 0xffffffff;
  pcVar4 = s_Console_Activate_005fe22c;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_6c,(undefined4 *)s_Console_Activate_005fe22c,~uVar3 - 1);
  puVar7 = local_4c;
  puVar6 = local_5c;
  puVar5 = local_6c;
  local_4._0_1_ = 2;
  pvVar2 = (void *)FUN_0051b050();
  FUN_0051ba30(pvVar2,puVar5,(int)puVar6,(int)puVar7);
  local_4._0_1_ = 1;
  FUN_00402930(local_6c,'\x01');
  local_4 = (uint)local_4._1_3_ << 8;
  FUN_00402930(local_5c,'\x01');
  local_4 = 0xffffffff;
  FUN_00402930(local_4c,'\x01');
  FUN_00402930(local_6c,'\0');
  uVar3 = 0xffffffff;
  pcVar4 = s_keyboard0_005fe240;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_6c,(undefined4 *)s_keyboard0_005fe240,~uVar3 - 1);
  local_4 = 3;
  FUN_00402930(local_5c,'\0');
  uVar3 = 0xffffffff;
  pcVar4 = s_CM_KEYB_ESC_005fe24c;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_5c,(undefined4 *)s_CM_KEYB_ESC_005fe24c,~uVar3 - 1);
  local_4._0_1_ = 4;
  FUN_00402930(local_4c,'\0');
  uVar3 = 0xffffffff;
  pcVar4 = s_Console_DeActivate_005fe258;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_4c,(undefined4 *)s_Console_DeActivate_005fe258,~uVar3 - 1);
  puVar7 = local_6c;
  puVar6 = local_5c;
  puVar5 = local_4c;
  local_4._0_1_ = 5;
  pvVar2 = (void *)FUN_0051b050();
  FUN_0051ba30(pvVar2,puVar5,(int)puVar6,(int)puVar7);
  local_4._0_1_ = 4;
  FUN_00402930(local_4c,'\x01');
  local_4 = CONCAT31(local_4._1_3_,3);
  FUN_00402930(local_5c,'\x01');
  local_4 = 0xffffffff;
  FUN_00402930(local_6c,'\x01');
  FUN_00402930(local_6c,'\0');
  uVar3 = 0xffffffff;
  pcVar4 = s_keyboard0_005fe26c;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_6c,(undefined4 *)s_keyboard0_005fe26c,~uVar3 - 1);
  local_4 = 6;
  FUN_00402930(local_5c,'\0');
  uVar3 = 0xffffffff;
  pcVar4 = s_CM_KEYB_TILDE_005fe278;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_5c,(undefined4 *)s_CM_KEYB_TILDE_005fe278,~uVar3 - 1);
  local_4._0_1_ = 7;
  FUN_00402930(local_4c,'\0');
  uVar3 = 0xffffffff;
  pcVar4 = s_Console_DeActivate_005fe288;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_4c,(undefined4 *)s_Console_DeActivate_005fe288,~uVar3 - 1);
  puVar7 = local_6c;
  puVar6 = local_5c;
  puVar5 = local_4c;
  local_4._0_1_ = 8;
  pvVar2 = (void *)FUN_0051b050();
  FUN_0051ba30(pvVar2,puVar5,(int)puVar6,(int)puVar7);
  local_4._0_1_ = 7;
  FUN_00402930(local_4c,'\x01');
  local_4 = CONCAT31(local_4._1_3_,6);
  FUN_00402930(local_5c,'\x01');
  local_4 = 0xffffffff;
  FUN_00402930(local_6c,'\x01');
  FUN_00402930(local_6c,'\0');
  uVar3 = 0xffffffff;
  pcVar4 = s_keyboard0_005fe29c;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_6c,(undefined4 *)s_keyboard0_005fe29c,~uVar3 - 1);
  local_4 = 9;
  FUN_00402930(local_5c,'\0');
  uVar3 = 0xffffffff;
  pcVar4 = s_CM_KEYB_TAB_005fe2a8;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_5c,(undefined4 *)s_CM_KEYB_TAB_005fe2a8,~uVar3 - 1);
  local_4._0_1_ = 10;
  FUN_00402930(local_4c,'\0');
  uVar3 = 0xffffffff;
  pcVar4 = s_Console_Tab_005fe2b4;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_4c,(undefined4 *)s_Console_Tab_005fe2b4,~uVar3 - 1);
  puVar7 = local_6c;
  puVar6 = local_5c;
  puVar5 = local_4c;
  local_4._0_1_ = 0xb;
  pvVar2 = (void *)FUN_0051b050();
  FUN_0051ba30(pvVar2,puVar5,(int)puVar6,(int)puVar7);
  local_4._0_1_ = 10;
  FUN_00402930(local_4c,'\x01');
  local_4 = CONCAT31(local_4._1_3_,9);
  FUN_00402930(local_5c,'\x01');
  local_4 = 0xffffffff;
  FUN_00402930(local_6c,'\x01');
  FUN_00402930(local_6c,'\0');
  uVar3 = 0xffffffff;
  pcVar4 = s_keyboard0_005fe2c0;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_6c,(undefined4 *)s_keyboard0_005fe2c0,~uVar3 - 1);
  local_4 = 0xc;
  FUN_00402930(local_5c,'\0');
  uVar3 = 0xffffffff;
  pcVar4 = s_CM_KEYB_BACK_005fe2cc;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_5c,(undefined4 *)s_CM_KEYB_BACK_005fe2cc,~uVar3 - 1);
  local_4._0_1_ = 0xd;
  FUN_00402930(local_4c,'\0');
  uVar3 = 0xffffffff;
  pcVar4 = s_Console_Back_005fe2dc;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_4c,(undefined4 *)s_Console_Back_005fe2dc,~uVar3 - 1);
  puVar7 = local_6c;
  puVar6 = local_5c;
  puVar5 = local_4c;
  local_4._0_1_ = 0xe;
  pvVar2 = (void *)FUN_0051b050();
  FUN_0051ba30(pvVar2,puVar5,(int)puVar6,(int)puVar7);
  local_4._0_1_ = 0xd;
  FUN_00402930(local_4c,'\x01');
  local_4 = CONCAT31(local_4._1_3_,0xc);
  FUN_00402930(local_5c,'\x01');
  local_4 = 0xffffffff;
  FUN_00402930(local_6c,'\x01');
  FUN_00402930(local_6c,'\0');
  uVar3 = 0xffffffff;
  pcVar4 = s_keyboard0_005fe2ec;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_6c,(undefined4 *)s_keyboard0_005fe2ec,~uVar3 - 1);
  local_4 = 0xf;
  FUN_00402930(local_5c,'\0');
  uVar3 = 0xffffffff;
  pcVar4 = s_CM_KEYB_RETURN_005fe2f8;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_5c,(undefined4 *)s_CM_KEYB_RETURN_005fe2f8,~uVar3 - 1);
  local_4._0_1_ = 0x10;
  FUN_00402930(local_4c,'\0');
  uVar3 = 0xffffffff;
  pcVar4 = s_Console_Return_005fe308;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_4c,(undefined4 *)s_Console_Return_005fe308,~uVar3 - 1);
  puVar7 = local_6c;
  puVar6 = local_5c;
  puVar5 = local_4c;
  local_4._0_1_ = 0x11;
  pvVar2 = (void *)FUN_0051b050();
  FUN_0051ba30(pvVar2,puVar5,(int)puVar6,(int)puVar7);
  local_4._0_1_ = 0x10;
  FUN_00402930(local_4c,'\x01');
  local_4 = CONCAT31(local_4._1_3_,0xf);
  FUN_00402930(local_5c,'\x01');
  local_4 = 0xffffffff;
  FUN_00402930(local_6c,'\x01');
  FUN_00402930(local_6c,'\0');
  uVar3 = 0xffffffff;
  pcVar4 = s_keyboard0_005fe318;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_6c,(undefined4 *)s_keyboard0_005fe318,~uVar3 - 1);
  local_4 = 0x12;
  FUN_00402930(local_5c,'\0');
  uVar3 = 0xffffffff;
  pcVar4 = &DAT_005fe324;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_5c,(undefined4 *)&DAT_005fe324,~uVar3 - 1);
  local_4._0_1_ = 0x13;
  FUN_00402930(local_4c,'\0');
  uVar3 = 0xffffffff;
  pcVar4 = s_Console_Up_005fe330;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_4c,(undefined4 *)s_Console_Up_005fe330,~uVar3 - 1);
  puVar7 = local_6c;
  puVar6 = local_5c;
  puVar5 = local_4c;
  local_4._0_1_ = 0x14;
  pvVar2 = (void *)FUN_0051b050();
  FUN_0051ba30(pvVar2,puVar5,(int)puVar6,(int)puVar7);
  local_4._0_1_ = 0x13;
  FUN_00402930(local_4c,'\x01');
  local_4 = CONCAT31(local_4._1_3_,0x12);
  FUN_00402930(local_5c,'\x01');
  local_4 = 0xffffffff;
  FUN_00402930(local_6c,'\x01');
  FUN_00402930(local_1c,'\0');
  uVar3 = 0xffffffff;
  pcVar4 = s_keyboard0_005fe33c;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_1c,(undefined4 *)s_keyboard0_005fe33c,~uVar3 - 1);
  local_4 = 0x15;
  FUN_00402930(local_2c,'\0');
  uVar3 = 0xffffffff;
  pcVar4 = s_CM_KEYB_DOWN_005fe348;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_2c,(undefined4 *)s_CM_KEYB_DOWN_005fe348,~uVar3 - 1);
  local_4._0_1_ = 0x16;
  FUN_00402930(local_3c,'\0');
  uVar3 = 0xffffffff;
  pcVar4 = s_Console_Down_005fe358;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_3c,(undefined4 *)s_Console_Down_005fe358,~uVar3 - 1);
  local_4._0_1_ = 0x17;
  puVar7 = local_1c;
  puVar6 = local_2c;
  puVar5 = local_3c;
  pvVar2 = (void *)FUN_0051b050();
  FUN_0051ba30(pvVar2,puVar5,(int)puVar6,(int)puVar7);
  local_4._0_1_ = 0x16;
  FUN_00402930(local_3c,'\x01');
  local_4 = CONCAT31(local_4._1_3_,0x15);
  FUN_00402930(local_2c,'\x01');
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


