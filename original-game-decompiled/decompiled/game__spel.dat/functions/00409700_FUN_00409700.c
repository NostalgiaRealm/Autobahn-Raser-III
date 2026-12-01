
/* ==== FUN_00409700 @ 00409700 ==== 
 * signature: undefined __stdcall FUN_00409700(void)
 * body: 00409700-00409d12
 */

void FUN_00409700(void)

{
  char cVar1;
  void *pvVar2;
  uint uVar3;
  char *pcVar4;
  undefined1 local_48 [16];
  undefined1 local_38 [16];
  undefined1 local_28 [19];
  undefined1 local_15;
  undefined1 *local_14;
  void *local_10;
  code *pcStack_c;
  int local_8;
  
  pcStack_c = FUN_005ba9e0;
  local_10 = ExceptionList;
  local_14 = &stack0xffffff90;
  local_8 = 0;
  ExceptionList = &local_10;
  FUN_00402930(local_48,'\0');
  uVar3 = 0xffffffff;
  pcVar4 = s_keyboard0_005e6924;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_48,(undefined4 *)s_keyboard0_005e6924,~uVar3 - 1);
  local_38[0] = local_15;
  local_8._0_1_ = 1;
  FUN_00402930(local_38,'\0');
  uVar3 = 0xffffffff;
  pcVar4 = &DAT_005e6930;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_38,(undefined4 *)&DAT_005e6930,~uVar3 - 1);
  local_8._0_1_ = 2;
  local_28[0] = local_15;
  FUN_00402930(local_28,'\0');
  uVar3 = 0xffffffff;
  pcVar4 = s_ACTION_AI_DEBUG_005e693c;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_28,(undefined4 *)s_ACTION_AI_DEBUG_005e693c,~uVar3 - 1);
  local_8._0_1_ = 3;
  pvVar2 = (void *)FUN_0051b050();
  FUN_0051ba30(pvVar2,local_28,(int)local_38,(int)local_48);
  local_8._0_1_ = 2;
  FUN_00402930(local_28,'\x01');
  local_8._0_1_ = 1;
  FUN_00402930(local_38,'\x01');
  local_8._0_1_ = 0;
  FUN_00402930(local_48,'\x01');
  local_28[0] = local_15;
  FUN_00402930(local_28,'\0');
  uVar3 = 0xffffffff;
  pcVar4 = s_keyboard0_005e694c;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_28,(undefined4 *)s_keyboard0_005e694c,~uVar3 - 1);
  local_8._0_1_ = 4;
  local_38[0] = local_15;
  FUN_00402930(local_38,'\0');
  uVar3 = 0xffffffff;
  pcVar4 = &DAT_005e6958;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_38,(undefined4 *)&DAT_005e6958,~uVar3 - 1);
  local_48[0] = local_15;
  local_8._0_1_ = 5;
  FUN_00402930(local_48,'\0');
  uVar3 = 0xffffffff;
  pcVar4 = s_ACTION_BBOX_TOGGLE_005e6964;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_48,(undefined4 *)s_ACTION_BBOX_TOGGLE_005e6964,~uVar3 - 1);
  local_8._0_1_ = 6;
  pvVar2 = (void *)FUN_0051b050();
  FUN_0051ba30(pvVar2,local_48,(int)local_38,(int)local_28);
  local_8._0_1_ = 5;
  FUN_00402930(local_48,'\x01');
  local_8._0_1_ = 4;
  FUN_00402930(local_38,'\x01');
  local_8._0_1_ = 0;
  FUN_00402930(local_28,'\x01');
  local_28[0] = local_15;
  FUN_00402930(local_28,'\0');
  uVar3 = 0xffffffff;
  pcVar4 = s_keyboard0_005e6978;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_28,(undefined4 *)s_keyboard0_005e6978,~uVar3 - 1);
  local_38[0] = local_15;
  local_8._0_1_ = 7;
  FUN_00402930(local_38,'\0');
  uVar3 = 0xffffffff;
  pcVar4 = &DAT_005e6984;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_38,(undefined4 *)&DAT_005e6984,~uVar3 - 1);
  local_8._0_1_ = 8;
  local_48[0] = local_15;
  FUN_00402930(local_48,'\0');
  uVar3 = 0xffffffff;
  pcVar4 = s_ACTION_WP_TOGGLE_005e6990;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_48,(undefined4 *)s_ACTION_WP_TOGGLE_005e6990,~uVar3 - 1);
  local_8._0_1_ = 9;
  pvVar2 = (void *)FUN_0051b050();
  FUN_0051ba30(pvVar2,local_48,(int)local_38,(int)local_28);
  local_8._0_1_ = 8;
  FUN_00402930(local_48,'\x01');
  local_8._0_1_ = 7;
  FUN_00402930(local_38,'\x01');
  local_8._0_1_ = 0;
  FUN_00402930(local_28,'\x01');
  local_28[0] = local_15;
  FUN_00402930(local_28,'\0');
  uVar3 = 0xffffffff;
  pcVar4 = s_keyboard0_005e69a4;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_28,(undefined4 *)s_keyboard0_005e69a4,~uVar3 - 1);
  local_8._0_1_ = 10;
  local_38[0] = local_15;
  FUN_00402930(local_38,'\0');
  uVar3 = 0xffffffff;
  pcVar4 = &DAT_005e69b0;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_38,(undefined4 *)&DAT_005e69b0,~uVar3 - 1);
  local_48[0] = local_15;
  local_8._0_1_ = 0xb;
  FUN_00402930(local_48,'\0');
  uVar3 = 0xffffffff;
  pcVar4 = s_ACTION_LINE_TOGGLE_005e69bc;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_48,(undefined4 *)s_ACTION_LINE_TOGGLE_005e69bc,~uVar3 - 1);
  local_8._0_1_ = 0xc;
  pvVar2 = (void *)FUN_0051b050();
  FUN_0051ba30(pvVar2,local_48,(int)local_38,(int)local_28);
  local_8._0_1_ = 0xb;
  FUN_00402930(local_48,'\x01');
  local_8._0_1_ = 10;
  FUN_00402930(local_38,'\x01');
  local_8._0_1_ = 0;
  FUN_00402930(local_28,'\x01');
  local_28[0] = local_15;
  FUN_00402930(local_28,'\0');
  uVar3 = 0xffffffff;
  pcVar4 = s_keyboard0_005e69d0;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_28,(undefined4 *)s_keyboard0_005e69d0,~uVar3 - 1);
  local_38[0] = local_15;
  local_8._0_1_ = 0xd;
  FUN_00402930(local_38,'\0');
  uVar3 = 0xffffffff;
  pcVar4 = &DAT_005e69dc;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_38,(undefined4 *)&DAT_005e69dc,~uVar3 - 1);
  local_8._0_1_ = 0xe;
  local_48[0] = local_15;
  FUN_00402930(local_48,'\0');
  uVar3 = 0xffffffff;
  pcVar4 = s_ACTION_FSM_TOGGLE_005e69e8;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_48,(undefined4 *)s_ACTION_FSM_TOGGLE_005e69e8,~uVar3 - 1);
  local_8._0_1_ = 0xf;
  pvVar2 = (void *)FUN_0051b050();
  FUN_0051ba30(pvVar2,local_48,(int)local_38,(int)local_28);
  local_8._0_1_ = 0xe;
  FUN_00402930(local_48,'\x01');
  local_8._0_1_ = 0xd;
  FUN_00402930(local_38,'\x01');
  local_8._0_1_ = 0;
  FUN_00402930(local_28,'\x01');
  local_28[0] = local_15;
  FUN_00402930(local_28,'\0');
  uVar3 = 0xffffffff;
  pcVar4 = s_keyboard0_005e69fc;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_28,(undefined4 *)s_keyboard0_005e69fc,~uVar3 - 1);
  local_8._0_1_ = 0x10;
  local_38[0] = local_15;
  FUN_00402930(local_38,'\0');
  uVar3 = 0xffffffff;
  pcVar4 = &DAT_005e6a08;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_38,(undefined4 *)&DAT_005e6a08,~uVar3 - 1);
  local_8._0_1_ = 0x11;
  local_48[0] = local_15;
  FUN_00402930(local_48,'\0');
  uVar3 = 0xffffffff;
  pcVar4 = s_ACTION_POSITIONMARKER_TOGGLE_005e6a14;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_48,(undefined4 *)s_ACTION_POSITIONMARKER_TOGGLE_005e6a14,~uVar3 - 1);
  local_8._0_1_ = 0x12;
  pvVar2 = (void *)FUN_0051b050();
  FUN_0051ba30(pvVar2,local_48,(int)local_38,(int)local_28);
  local_8._0_1_ = 0x11;
  FUN_00402930(local_48,'\x01');
  local_8._0_1_ = 0x10;
  FUN_00402930(local_38,'\x01');
  local_8._0_1_ = 0;
  FUN_00402930(local_28,'\x01');
  local_28[0] = local_15;
  FUN_00402930(local_28,'\0');
  uVar3 = 0xffffffff;
  pcVar4 = s_keyboard0_005e6a34;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_28,(undefined4 *)s_keyboard0_005e6a34,~uVar3 - 1);
  local_38[0] = local_15;
  local_8._0_1_ = 0x13;
  FUN_00402930(local_38,'\0');
  uVar3 = 0xffffffff;
  pcVar4 = &DAT_005e6a40;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_38,(undefined4 *)&DAT_005e6a40,~uVar3 - 1);
  local_8._0_1_ = 0x14;
  local_48[0] = local_15;
  FUN_00402930(local_48,'\0');
  uVar3 = 0xffffffff;
  pcVar4 = s_ACTION_POLY_TOGGLE_005e6a4c;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_48,(undefined4 *)s_ACTION_POLY_TOGGLE_005e6a4c,~uVar3 - 1);
  local_8._0_1_ = 0x15;
  pvVar2 = (void *)FUN_0051b050();
  FUN_0051ba30(pvVar2,local_48,(int)local_38,(int)local_28);
  local_8._0_1_ = 0x14;
  FUN_00402930(local_48,'\x01');
  local_8._0_1_ = 0x13;
  FUN_00402930(local_38,'\x01');
  local_8 = (uint)local_8._1_3_ << 8;
  FUN_00402930(local_28,'\x01');
  DAT_00627af4 = 0;
  ExceptionList = local_10;
  return;
}


