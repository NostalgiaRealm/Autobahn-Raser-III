
/* ==== FUN_00409d70 @ 00409d70 ==== 
 * signature: undefined __stdcall FUN_00409d70(void)
 * body: 00409d70-0040a1a6
 */

void FUN_00409d70(void)

{
  char cVar1;
  undefined4 uVar2;
  void *pvVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  char *pcVar8;
  undefined1 local_28 [4];
  char *local_24;
  undefined1 local_15;
  undefined1 *local_14;
  void *local_10;
  code *pcStack_c;
  int local_8;
  
  pcStack_c = FUN_005baa2a;
  local_10 = ExceptionList;
  local_14 = &stack0xffffffb0;
  local_8 = 0;
  ExceptionList = &local_10;
  FUN_00402930(local_28,'\0');
  uVar5 = 0xffffffff;
  pcVar7 = s_ACTION_AI_DEBUG_005e6a60;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  uVar5 = ~uVar5 - 1;
  uVar2 = FUN_00402a40(local_28,uVar5,'\x01');
  if ((char)uVar2 != '\0') {
    pcVar7 = s_ACTION_AI_DEBUG_005e6a60;
    pcVar8 = local_24;
    for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar7;
      pcVar7 = pcVar7 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar6 = uVar5 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *pcVar8 = *pcVar7;
      pcVar7 = pcVar7 + 1;
      pcVar8 = pcVar8 + 1;
    }
    FUN_00402a20(local_28,uVar5);
  }
  local_8._0_1_ = 1;
  pvVar3 = (void *)FUN_0051b050();
  iVar4 = FUN_0051c400(pvVar3,(float)local_28);
  local_8 = (uint)local_8._1_3_ << 8;
  FUN_00402930(local_28,'\x01');
  if ((char)iVar4 != '\0') {
    FUN_0040a530(DAT_0075672c == '\0');
  }
  local_28[0] = local_15;
  FUN_00402930(local_28,'\0');
  uVar5 = 0xffffffff;
  pcVar7 = s_ACTION_BBOX_TOGGLE_005e6a70;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  uVar5 = ~uVar5 - 1;
  uVar2 = FUN_00402a40(local_28,uVar5,'\x01');
  if ((char)uVar2 != '\0') {
    pcVar7 = s_ACTION_BBOX_TOGGLE_005e6a70;
    pcVar8 = local_24;
    for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar7;
      pcVar7 = pcVar7 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar6 = uVar5 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *pcVar8 = *pcVar7;
      pcVar7 = pcVar7 + 1;
      pcVar8 = pcVar8 + 1;
    }
    FUN_00402a20(local_28,uVar5);
  }
  local_8._0_1_ = 2;
  pvVar3 = (void *)FUN_0051b050();
  iVar4 = FUN_0051c400(pvVar3,(float)local_28);
  local_8 = (uint)local_8._1_3_ << 8;
  FUN_00402930(local_28,'\x01');
  if ((char)iVar4 != '\0') {
    DAT_00628778 = (uint)(DAT_00628778 == 0);
  }
  local_28[0] = local_15;
  FUN_00402930(local_28,'\0');
  uVar5 = 0xffffffff;
  pcVar7 = s_ACTION_WP_TOGGLE_005e6a84;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  uVar5 = ~uVar5 - 1;
  uVar2 = FUN_00402a40(local_28,uVar5,'\x01');
  if ((char)uVar2 != '\0') {
    pcVar7 = s_ACTION_WP_TOGGLE_005e6a84;
    pcVar8 = local_24;
    for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar7;
      pcVar7 = pcVar7 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar6 = uVar5 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *pcVar8 = *pcVar7;
      pcVar7 = pcVar7 + 1;
      pcVar8 = pcVar8 + 1;
    }
    FUN_00402a20(local_28,uVar5);
  }
  local_8._0_1_ = 3;
  pvVar3 = (void *)FUN_0051b050();
  iVar4 = FUN_0051c400(pvVar3,(float)local_28);
  local_8 = (uint)local_8._1_3_ << 8;
  FUN_00402930(local_28,'\x01');
  if (((char)iVar4 != '\0') && (DAT_0075672c != '\0')) {
    DAT_0075672d = DAT_0075672d == '\0';
  }
  local_28[0] = local_15;
  FUN_00402930(local_28,'\0');
  uVar5 = 0xffffffff;
  pcVar7 = s_ACTION_LINE_TOGGLE_005e6a98;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  uVar5 = ~uVar5 - 1;
  uVar2 = FUN_00402a40(local_28,uVar5,'\x01');
  if ((char)uVar2 != '\0') {
    pcVar7 = s_ACTION_LINE_TOGGLE_005e6a98;
    pcVar8 = local_24;
    for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar7;
      pcVar7 = pcVar7 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar6 = uVar5 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *pcVar8 = *pcVar7;
      pcVar7 = pcVar7 + 1;
      pcVar8 = pcVar8 + 1;
    }
    FUN_00402a20(local_28,uVar5);
  }
  local_8._0_1_ = 4;
  pvVar3 = (void *)FUN_0051b050();
  iVar4 = FUN_0051c400(pvVar3,(float)local_28);
  local_8 = (uint)local_8._1_3_ << 8;
  FUN_00402930(local_28,'\x01');
  if (((char)iVar4 != '\0') && (DAT_0075672c != '\0')) {
    DAT_005e66cc = (uint)(DAT_005e66cc == 0);
  }
  local_28[0] = local_15;
  FUN_00402930(local_28,'\0');
  uVar5 = 0xffffffff;
  pcVar7 = s_ACTION_FSM_TOGGLE_005e6aac;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  uVar5 = ~uVar5 - 1;
  uVar2 = FUN_00402a40(local_28,uVar5,'\x01');
  if ((char)uVar2 != '\0') {
    pcVar7 = s_ACTION_FSM_TOGGLE_005e6aac;
    pcVar8 = local_24;
    for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar7;
      pcVar7 = pcVar7 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar6 = uVar5 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *pcVar8 = *pcVar7;
      pcVar7 = pcVar7 + 1;
      pcVar8 = pcVar8 + 1;
    }
    FUN_00402a20(local_28,uVar5);
  }
  local_8._0_1_ = 5;
  pvVar3 = (void *)FUN_0051b050();
  iVar4 = FUN_0051c400(pvVar3,(float)local_28);
  local_8 = (uint)local_8._1_3_ << 8;
  FUN_00402930(local_28,'\x01');
  if ((((char)iVar4 != '\0') && (DAT_0075672c != '\0')) &&
     (DAT_0062877c = DAT_0062877c + 1, DAT_0062877c == 6)) {
    DAT_0062877c = 0;
  }
  local_28[0] = local_15;
  FUN_00402930(local_28,'\0');
  uVar5 = 0xffffffff;
  pcVar7 = s_ACTION_POSITIONMARKER_TOGGLE_005e6ac0;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  uVar5 = ~uVar5 - 1;
  uVar2 = FUN_00402a40(local_28,uVar5,'\x01');
  if ((char)uVar2 != '\0') {
    pcVar7 = s_ACTION_POSITIONMARKER_TOGGLE_005e6ac0;
    pcVar8 = local_24;
    for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar7;
      pcVar7 = pcVar7 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar6 = uVar5 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *pcVar8 = *pcVar7;
      pcVar7 = pcVar7 + 1;
      pcVar8 = pcVar8 + 1;
    }
    FUN_00402a20(local_28,uVar5);
  }
  local_8._0_1_ = 6;
  pvVar3 = (void *)FUN_0051b050();
  iVar4 = FUN_0051c400(pvVar3,(float)local_28);
  local_8 = (uint)local_8._1_3_ << 8;
  FUN_00402930(local_28,'\x01');
  if (((char)iVar4 != '\0') && (DAT_0075672c != '\0')) {
    DAT_00627af4 = DAT_00627af4 == '\0';
  }
  local_28[0] = local_15;
  FUN_00402930(local_28,'\0');
  uVar5 = 0xffffffff;
  pcVar7 = s_ACTION_POLY_TOGGLE_005e6ae0;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  uVar5 = ~uVar5 - 1;
  uVar2 = FUN_00402a40(local_28,uVar5,'\x01');
  if ((char)uVar2 != '\0') {
    pcVar7 = s_ACTION_POLY_TOGGLE_005e6ae0;
    for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined4 *)local_24 = *(undefined4 *)pcVar7;
      pcVar7 = pcVar7 + 4;
      local_24 = local_24 + 4;
    }
    for (uVar6 = uVar5 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *local_24 = *pcVar7;
      pcVar7 = pcVar7 + 1;
      local_24 = local_24 + 1;
    }
    FUN_00402a20(local_28,uVar5);
  }
  local_8._0_1_ = 7;
  pvVar3 = (void *)FUN_0051b050();
  iVar4 = FUN_0051c400(pvVar3,(float)local_28);
  local_8 = (uint)local_8._1_3_ << 8;
  FUN_00402930(local_28,'\x01');
  if (((char)iVar4 != '\0') && (DAT_0075672c != '\0')) {
    DAT_005e66d0 = (uint)(DAT_005e66d0 == 0);
  }
  ExceptionList = local_10;
  return;
}


