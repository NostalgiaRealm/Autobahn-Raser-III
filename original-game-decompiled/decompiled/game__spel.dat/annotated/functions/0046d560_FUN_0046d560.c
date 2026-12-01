
/* ==== FUN_0046d560 @ 0046d560 ==== 
 * signature: undefined __thiscall FUN_0046d560(void * this, undefined1 * param_1, int param_2)
 * body: 0046d560-0046d9ea
 */

void __thiscall FUN_0046d560(void *this,undefined1 *param_1,int param_2)

{
  char cVar1;
  LPCSTR pCVar2;
  void *pvVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  char *pcVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  int iVar12;
  undefined1 local_2c [4];
  char *local_28;
  undefined1 local_1c [4];
  char *local_18;
  uint local_14;
  undefined4 local_10;
  void *local_c;
  code *pcStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005bc0b7;
  local_c = ExceptionList;
  pCVar2 = *(LPCSTR *)(param_2 + 4);
  if (pCVar2 == (LPCSTR)0x0) {
    pCVar2 = &DAT_005c9368;
  }
  ExceptionList = &local_c;
  FUN_0046d3f0(local_2c,pCVar2);
  iVar12 = (int)this + 0x14;
  puVar11 = local_2c;
  local_4 = 0;
  puVar10 = param_1;
  iVar5 = iVar12;
  pvVar3 = (void *)FUN_0051b050();
  FUN_0051ba30(pvVar3,puVar10,(int)puVar11,iVar5);
  pcVar4 = local_28;
  if (local_28 == (char *)0x0) {
    pcVar4 = &DAT_005c9368;
  }
  iVar5 = __strcmpi(pcVar4,s_CM_KEYB_LCONTROL_005fdd60);
  if (iVar5 == 0) {
    local_1c[0] = param_1._0_1_;
    FUN_00402930(local_1c,'\0');
    uVar7 = 0xffffffff;
    pcVar4 = s_CM_KEYB_RCONTROL_005fdd74;
    do {
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    FUN_00402980(local_1c,(undefined4 *)s_CM_KEYB_RCONTROL_005fdd74,~uVar7 - 1);
    puVar11 = local_1c;
    local_4._0_1_ = 1;
    puVar10 = param_1;
    iVar5 = iVar12;
    pvVar3 = (void *)FUN_0051b050();
    FUN_0051ba30(pvVar3,puVar10,(int)puVar11,iVar5);
    local_4 = (uint)local_4._1_3_ << 8;
    FUN_00402930(local_1c,'\x01');
  }
  pcVar4 = local_28;
  if (local_28 == (char *)0x0) {
    pcVar4 = &DAT_005c9368;
  }
  iVar5 = __strcmpi(pcVar4,s_CM_KEYB_LALT_005fdd88);
  if (iVar5 == 0) {
    local_1c[0] = param_1._0_1_;
    FUN_00402930(local_1c,'\0');
    uVar7 = 0xffffffff;
    pcVar4 = s_CM_KEYB_RALT_005fdd98;
    do {
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    FUN_00402980(local_1c,(undefined4 *)s_CM_KEYB_RALT_005fdd98,~uVar7 - 1);
    puVar11 = local_1c;
    local_4._0_1_ = 2;
    puVar10 = param_1;
    iVar5 = iVar12;
    pvVar3 = (void *)FUN_0051b050();
    FUN_0051ba30(pvVar3,puVar10,(int)puVar11,iVar5);
    local_4 = (uint)local_4._1_3_ << 8;
    FUN_00402930(local_1c,'\x01');
  }
  pcVar4 = local_28;
  if (local_28 == (char *)0x0) {
    pcVar4 = &DAT_005c9368;
  }
  iVar5 = __strcmpi(pcVar4,s_CM_KEYB_LEFT_005fdda8);
  if (iVar5 == 0) {
    local_1c[0] = param_1._0_1_;
    FUN_00402930(local_1c,'\0');
    uVar7 = 0xffffffff;
    pcVar4 = s_CM_KEYB_NUMPAD4_005fddb8;
    do {
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    FUN_00402980(local_1c,(undefined4 *)s_CM_KEYB_NUMPAD4_005fddb8,~uVar7 - 1);
    puVar11 = local_1c;
    local_4._0_1_ = 3;
    puVar10 = param_1;
    iVar5 = iVar12;
    pvVar3 = (void *)FUN_0051b050();
    FUN_0051ba30(pvVar3,puVar10,(int)puVar11,iVar5);
    local_4 = (uint)local_4._1_3_ << 8;
    FUN_00402930(local_1c,'\x01');
  }
  pcVar4 = local_28;
  if (local_28 == (char *)0x0) {
    pcVar4 = &DAT_005c9368;
  }
  iVar5 = __strcmpi(pcVar4,s_CM_KEYB_RIGHT_005fddc8);
  if (iVar5 == 0) {
    local_1c[0] = param_1._0_1_;
    FUN_00402930(local_1c,'\0');
    uVar7 = 0xffffffff;
    pcVar4 = s_CM_KEYB_NUMPAD6_005fddd8;
    do {
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    uVar7 = ~uVar7 - 1;
    uVar6 = FUN_00402a40(local_1c,uVar7,'\x01');
    if ((char)uVar6 != '\0') {
      pcVar4 = s_CM_KEYB_NUMPAD6_005fddd8;
      pcVar9 = local_18;
      for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar4;
        pcVar4 = pcVar4 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar8 = uVar7 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
        *pcVar9 = *pcVar4;
        pcVar4 = pcVar4 + 1;
        pcVar9 = pcVar9 + 1;
      }
      FUN_00402a20(local_1c,uVar7);
    }
    puVar11 = local_1c;
    local_4._0_1_ = 4;
    puVar10 = param_1;
    iVar5 = iVar12;
    pvVar3 = (void *)FUN_0051b050();
    FUN_0051ba30(pvVar3,puVar10,(int)puVar11,iVar5);
    local_4 = (uint)local_4._1_3_ << 8;
    FUN_00402930(local_1c,'\x01');
  }
  pcVar4 = local_28;
  if (local_28 == (char *)0x0) {
    pcVar4 = &DAT_005c9368;
  }
  iVar5 = __strcmpi(pcVar4,s_CM_KEYB_UP_005fdde8);
  if (iVar5 == 0) {
    local_1c[0] = param_1._0_1_;
    FUN_00402930(local_1c,'\0');
    uVar7 = 0xffffffff;
    pcVar4 = s_CM_KEYB_NUMPAD8_005fddf4;
    do {
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    uVar7 = ~uVar7 - 1;
    uVar6 = FUN_00402a40(local_1c,uVar7,'\x01');
    if ((char)uVar6 != '\0') {
      pcVar4 = s_CM_KEYB_NUMPAD8_005fddf4;
      pcVar9 = local_18;
      for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar4;
        pcVar4 = pcVar4 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar8 = uVar7 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
        *pcVar9 = *pcVar4;
        pcVar4 = pcVar4 + 1;
        pcVar9 = pcVar9 + 1;
      }
      FUN_00402a20(local_1c,uVar7);
    }
    puVar11 = local_1c;
    local_4._0_1_ = 5;
    puVar10 = param_1;
    iVar5 = iVar12;
    pvVar3 = (void *)FUN_0051b050();
    FUN_0051ba30(pvVar3,puVar10,(int)puVar11,iVar5);
    local_4 = (uint)local_4._1_3_ << 8;
    FUN_00402930(local_1c,'\x01');
  }
  pcVar4 = local_28;
  if (local_28 == (char *)0x0) {
    pcVar4 = &DAT_005c9368;
  }
  iVar5 = __strcmpi(pcVar4,s_CM_KEYB_DOWN_005fde04);
  if (iVar5 == 0) {
    local_1c[0] = param_1._0_1_;
    FUN_00402930(local_1c,'\0');
    uVar7 = 0xffffffff;
    pcVar4 = s_CM_KEYB_NUMPAD2_005fde14;
    do {
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    uVar7 = ~uVar7 - 1;
    uVar6 = FUN_00402a40(local_1c,uVar7,'\x01');
    if ((char)uVar6 != '\0') {
      pcVar4 = s_CM_KEYB_NUMPAD2_005fde14;
      pcVar9 = local_18;
      for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar4;
        pcVar4 = pcVar4 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar8 = uVar7 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
        *pcVar9 = *pcVar4;
        pcVar4 = pcVar4 + 1;
        pcVar9 = pcVar9 + 1;
      }
      local_18[uVar7] = '\0';
      local_14 = uVar7;
    }
    puVar11 = local_1c;
    local_4._0_1_ = 6;
    puVar10 = param_1;
    iVar5 = iVar12;
    pvVar3 = (void *)FUN_0051b050();
    FUN_0051ba30(pvVar3,puVar10,(int)puVar11,iVar5);
    local_4 = (uint)local_4._1_3_ << 8;
    FUN_00402930(local_1c,'\x01');
  }
  pcVar4 = local_28;
  if (local_28 == (char *)0x0) {
    pcVar4 = &DAT_005c9368;
  }
  iVar5 = __strcmpi(pcVar4,s_CM_KEYB_LSHIFT_005fde24);
  if (iVar5 == 0) {
    uVar7 = 0xffffffff;
    pcVar4 = s_CM_KEYB_RSHIFT_005fde34;
    do {
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    local_18 = (char *)0x0;
    local_1c[0] = param_1._0_1_;
    local_14 = 0;
    local_10 = 0;
    FUN_00402980(local_1c,(undefined4 *)s_CM_KEYB_RSHIFT_005fde34,~uVar7 - 1);
    puVar11 = local_1c;
    local_4 = CONCAT31(local_4._1_3_,7);
    pvVar3 = (void *)FUN_0051b050();
    FUN_0051ba30(pvVar3,param_1,(int)puVar11,iVar12);
    if (local_18 != (char *)0x0) {
      cVar1 = local_18[-1];
      if ((cVar1 == '\0') || (cVar1 == -1)) {
        FUN_00599079(local_18 + -1);
      }
      else {
        local_18[-1] = cVar1 + -1;
      }
    }
  }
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


