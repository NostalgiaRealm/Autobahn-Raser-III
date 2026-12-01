
/* ==== FUN_004b0f30 @ 004b0f30 ==== 
 * signature: undefined __cdecl FUN_004b0f30(int param_1, void * param_2)
 * body: 004b0f30-004b121a
 */

void __cdecl FUN_004b0f30(int param_1,void *param_2)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  undefined1 local_f0 [4];
  char *local_ec;
  uint local_e8;
  undefined1 local_e0 [4];
  char *local_dc;
  undefined4 local_d0;
  int local_cc [5];
  undefined4 local_b8;
  undefined4 *local_b0;
  int iStack_58;
  undefined4 local_54;
  char *local_50;
  int local_38;
  undefined1 local_1c;
  void *local_14;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005c081c;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_004a3fc0(param_1);
  FUN_00402930(local_e0,'\0');
  uVar4 = 0xffffffff;
  pcVar6 = s_MapObject_0060466c;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4 - 1;
  uVar2 = FUN_00402a40(local_e0,uVar4,'\x01');
  if ((char)uVar2 != '\0') {
    pcVar6 = s_MapObject_0060466c;
    for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined4 *)local_dc = *(undefined4 *)pcVar6;
      pcVar6 = pcVar6 + 4;
      local_dc = local_dc + 4;
    }
    for (uVar5 = uVar4 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *local_dc = *pcVar6;
      pcVar6 = pcVar6 + 1;
      local_dc = local_dc + 1;
    }
    FUN_00402a20(local_e0,uVar4);
  }
  local_4 = 0;
  piVar3 = (int *)FUN_004a7140(&DAT_00770d08,(int)local_e0);
  local_4 = 0xffffffff;
  FUN_00402930(local_e0,'\x01');
  FUN_004a2d70(local_cc + 2);
  local_4 = 1;
  FUN_00402930(local_f0,'\0');
  uVar4 = 0xffffffff;
  pcVar6 = s_ChunkMaterial_006059dc;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4 - 1;
  uVar2 = FUN_00402a40(local_f0,uVar4,'\x01');
  if ((char)uVar2 != '\0') {
    pcVar6 = s_ChunkMaterial_006059dc;
    pcVar7 = local_ec;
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
    local_ec[uVar4] = '\0';
    local_e8 = uVar4;
  }
  local_4._0_1_ = 2;
  local_b0 = (undefined4 *)FUN_004a71a0(&DAT_00770d08,(int)local_f0);
  local_4._0_1_ = 1;
  FUN_00402930(local_f0,'\x01');
  if (local_b0 == (undefined4 *)0x0) {
    FUN_00402930(local_f0,'\0');
    uVar4 = 0xffffffff;
    pcVar6 = s_ChunkMaterial_006059dc;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4 - 1;
    uVar2 = FUN_00402a40(local_f0,uVar4,'\x01');
    if ((char)uVar2 != '\0') {
      pcVar6 = s_ChunkMaterial_006059dc;
      pcVar7 = local_ec;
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
      local_ec[uVar4] = '\0';
      local_e8 = uVar4;
    }
    local_4._0_1_ = 3;
    local_b0 = FUN_004a7280(&DAT_00770d08,local_f0,1.0,0.1);
    local_4._0_1_ = 1;
    FUN_00402930(local_f0,'\x01');
  }
  local_b8 = 1;
  local_1c = 1;
  FUN_00409410(&local_54,param_2,0,0xffffffff);
  if (local_50 == (char *)0x0) {
    local_50 = &DAT_005c9368;
  }
  FUN_00528c30(local_cc + 2,local_50);
  FUN_004a2e00(local_cc + 2,DAT_007708b8);
  local_38 = param_1;
  local_14 = (void *)0xffffffff;
  local_d0 = 0;
  local_cc[0] = 0;
  local_cc[1] = 0;
  (**(code **)(*piVar3 + 4))(local_cc + 2,&local_d0);
  pvStack_c = (void *)0xffffffff;
  if (iStack_58 != 0) {
    cVar1 = *(char *)(iStack_58 + -1);
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_00599079((char *)(iStack_58 + -1));
    }
    else {
      *(char *)(iStack_58 + -1) = cVar1 + -1;
    }
  }
  iStack_58 = 0;
  local_54 = 0;
  local_50 = (char *)0x0;
  FUN_00528cc0(local_cc);
  ExceptionList = local_14;
  return;
}


