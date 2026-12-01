
/* ==== FUN_005217e0 @ 005217e0 ==== 
 * signature: undefined __fastcall FUN_005217e0(void * param_1)
 * body: 005217e0-00521ce5
 */

void __fastcall FUN_005217e0(void *param_1)

{
  char cVar1;
  undefined *puVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  char *pcVar7;
  undefined4 *puVar8;
  undefined1 local_2c [4];
  undefined4 *local_28;
  uint local_24;
  undefined1 local_1c [4];
  undefined4 *local_18;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  puVar2 = PTR_s_CM_JOY_LEFT_00611804;
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005c5338;
  local_c = ExceptionList;
  if (0.0 <= *(float *)((int)param_1 + 0x148)) {
    ExceptionList = &local_c;
    FUN_00402930(local_1c,'\0');
    uVar4 = 0xffffffff;
    pcVar7 = puVar2;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    FUN_00402980(local_1c,(undefined4 *)puVar2,~uVar4 - 1);
    local_4 = 2;
    FUN_00522dd0(param_1,(int)local_1c,0);
    local_4 = 0xffffffff;
    FUN_00402930(local_1c,'\x01');
    puVar2 = PTR_s_CM_JOY_RIGHT_00611808;
    FUN_00402930(local_1c,'\0');
    uVar4 = 0xffffffff;
    pcVar7 = puVar2;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    FUN_00402980(local_1c,(undefined4 *)puVar2,~uVar4 - 1);
    local_4 = 3;
    FUN_00522dd0(param_1,(int)local_1c,*(undefined4 *)((int)param_1 + 0x148));
    local_4 = 0xffffffff;
    FUN_00402930(local_1c,'\x01');
  }
  else {
    ExceptionList = &local_c;
    FUN_00402930(local_1c,'\0');
    uVar4 = 0xffffffff;
    pcVar7 = puVar2;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    FUN_00402980(local_1c,(undefined4 *)puVar2,~uVar4 - 1);
    local_4 = 0;
    FUN_00522dd0(param_1,(int)local_1c,-*(float *)((int)param_1 + 0x148));
    local_4 = 0xffffffff;
    FUN_00402930(local_1c,'\x01');
    puVar2 = PTR_s_CM_JOY_RIGHT_00611808;
    FUN_00402930(local_1c,'\0');
    uVar4 = 0xffffffff;
    pcVar7 = puVar2;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    FUN_00402980(local_1c,(undefined4 *)puVar2,~uVar4 - 1);
    local_4 = 1;
    FUN_00522dd0(param_1,(int)local_1c,0);
    local_4 = 0xffffffff;
    FUN_00402930(local_1c,'\x01');
  }
  puVar6 = (undefined4 *)PTR_s_CM_JOY_DOWN_00611810;
  if (0.0 <= *(float *)((int)param_1 + 0x14c)) {
    FUN_00402930(local_1c,'\0');
    uVar4 = 0xffffffff;
    pcVar7 = (char *)puVar6;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4 - 1;
    uVar3 = FUN_00402a40(local_1c,uVar4,'\x01');
    if ((char)uVar3 != '\0') {
      puVar8 = local_18;
      for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *puVar8 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar8 = puVar8 + 1;
      }
      for (uVar5 = uVar4 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined1 *)puVar8 = *(undefined1 *)puVar6;
        puVar6 = (undefined4 *)((int)puVar6 + 1);
        puVar8 = (undefined4 *)((int)puVar8 + 1);
      }
      FUN_00402a20(local_1c,uVar4);
    }
    local_4 = 6;
    FUN_00522dd0(param_1,(int)local_1c,0);
    local_4 = 0xffffffff;
    FUN_00402930(local_1c,'\x01');
    puVar6 = (undefined4 *)PTR_DAT_0061180c;
    FUN_00402930(local_1c,'\0');
    uVar4 = 0xffffffff;
    pcVar7 = (char *)puVar6;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4 - 1;
    uVar3 = FUN_00402a40(local_1c,uVar4,'\x01');
    if ((char)uVar3 != '\0') {
      puVar8 = local_18;
      for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *puVar8 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar8 = puVar8 + 1;
      }
      for (uVar5 = uVar4 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined1 *)puVar8 = *(undefined1 *)puVar6;
        puVar6 = (undefined4 *)((int)puVar6 + 1);
        puVar8 = (undefined4 *)((int)puVar8 + 1);
      }
      FUN_00402a20(local_1c,uVar4);
    }
    local_4 = 7;
    FUN_00522dd0(param_1,(int)local_1c,*(undefined4 *)((int)param_1 + 0x14c));
    local_4 = 0xffffffff;
    FUN_00402930(local_1c,'\x01');
  }
  else {
    FUN_00402930(local_1c,'\0');
    uVar4 = 0xffffffff;
    pcVar7 = (char *)puVar6;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    FUN_00402980(local_1c,puVar6,~uVar4 - 1);
    local_4 = 4;
    FUN_00522dd0(param_1,(int)local_1c,-*(float *)((int)param_1 + 0x14c));
    local_4 = 0xffffffff;
    FUN_00402930(local_1c,'\x01');
    puVar2 = PTR_DAT_0061180c;
    FUN_00402930(local_1c,'\0');
    uVar4 = 0xffffffff;
    pcVar7 = puVar2;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    FUN_00402980(local_1c,(undefined4 *)puVar2,~uVar4 - 1);
    local_4 = 5;
    FUN_00522dd0(param_1,(int)local_1c,0);
    local_4 = 0xffffffff;
    FUN_00402930(local_1c,'\x01');
  }
  puVar6 = (undefined4 *)PTR_s_CM_JOY_X_AXIS_006117f8;
  FUN_00402930(local_1c,'\0');
  uVar4 = 0xffffffff;
  pcVar7 = (char *)puVar6;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4 - 1;
  uVar3 = FUN_00402a40(local_1c,uVar4,'\x01');
  if ((char)uVar3 != '\0') {
    puVar8 = local_18;
    for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *puVar8 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar8 = puVar8 + 1;
    }
    for (uVar5 = uVar4 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined1 *)puVar8 = *(undefined1 *)puVar6;
      puVar6 = (undefined4 *)((int)puVar6 + 1);
      puVar8 = (undefined4 *)((int)puVar8 + 1);
    }
    FUN_00402a20(local_1c,uVar4);
  }
  local_4 = 8;
  FUN_00522dd0(param_1,(int)local_1c,*(undefined4 *)((int)param_1 + 0x148));
  local_4 = 0xffffffff;
  FUN_00402930(local_1c,'\x01');
  puVar6 = (undefined4 *)PTR_DAT_006117fc;
  FUN_00402930(local_1c,'\0');
  uVar4 = 0xffffffff;
  pcVar7 = (char *)puVar6;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4 - 1;
  uVar3 = FUN_00402a40(local_1c,uVar4,'\x01');
  if ((char)uVar3 != '\0') {
    for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *local_18 = *puVar6;
      puVar6 = puVar6 + 1;
      local_18 = local_18 + 1;
    }
    for (uVar5 = uVar4 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined1 *)local_18 = *(undefined1 *)puVar6;
      puVar6 = (undefined4 *)((int)puVar6 + 1);
      local_18 = (undefined4 *)((int)local_18 + 1);
    }
    FUN_00402a20(local_1c,uVar4);
  }
  local_4 = 9;
  FUN_00522dd0(param_1,(int)local_1c,*(undefined4 *)((int)param_1 + 0x14c));
  local_4 = 0xffffffff;
  FUN_00402930(local_1c,'\x01');
  puVar6 = (undefined4 *)PTR_s_CM_JOY_Z_AXIS_00611800;
  FUN_00402930(local_2c,'\0');
  uVar4 = 0xffffffff;
  pcVar7 = (char *)puVar6;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4 - 1;
  uVar3 = FUN_00402a40(local_2c,uVar4,'\x01');
  if ((char)uVar3 != '\0') {
    puVar8 = local_28;
    for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *puVar8 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar8 = puVar8 + 1;
    }
    for (uVar5 = uVar4 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined1 *)puVar8 = *(undefined1 *)puVar6;
      puVar6 = (undefined4 *)((int)puVar6 + 1);
      puVar8 = (undefined4 *)((int)puVar8 + 1);
    }
    *(undefined1 *)((int)local_28 + uVar4) = 0;
    local_24 = uVar4;
  }
  local_4 = 10;
  FUN_00522dd0(param_1,(int)local_2c,*(undefined4 *)((int)param_1 + 0x150));
  local_4 = 0xffffffff;
  FUN_00402930(local_2c,'\x01');
  ExceptionList = local_c;
  return;
}


