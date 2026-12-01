
/* ==== FUN_00419b10 @ 00419b10 ==== 
 * signature: undefined __stdcall FUN_00419b10(void)
 * body: 00419b10-00419de3;00419de7-00419ed4
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00419de4-00419de6
 */

void FUN_00419b10(void)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  undefined1 *puVar4;
  LPCSTR pCVar5;
  LPCSTR pCVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  char *pcVar10;
  undefined4 *puVar11;
  bool bVar12;
  int local_188;
  undefined1 local_184 [4];
  LPCSTR local_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined1 local_174 [4];
  LPCSTR local_170;
  undefined4 local_16c;
  undefined4 local_168;
  int local_164;
  CHAR local_160 [4];
  undefined1 local_15c [4];
  int local_158;
  undefined4 local_154;
  undefined4 local_150;
  undefined1 local_14c [4];
  LPCSTR local_148;
  undefined1 local_13c [16];
  char local_12c [32];
  byte local_10c [256];
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005baf02;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_00402930(local_14c,'\0');
  local_4 = 0;
  FUN_00402930(local_184,'\0');
  local_4._0_1_ = 1;
  FUN_00402930(local_174,'\0');
  local_4 = CONCAT31(local_4._1_3_,2);
  FUN_00448da0(&DAT_00755308,(byte *)s_OPPONENT_INI_005e9afc,(byte *)s_AI_Racer_Settings_005e9ae8);
  iVar2 = FUN_00449090(&DAT_00755308,(byte *)s_AI_Racer_Settings_005e9b0c);
  pcVar3 = *(char **)(iVar2 + 4);
  if (pcVar3 == (char *)0x0) {
    pcVar3 = &DAT_005c9368;
  }
  set_ini_filename(pcVar3);
  local_188 = 0;
  if (0 < DAT_0062d860) {
    do {
      iVar2 = 0;
      FUN_005a7df9(local_160,&DAT_005e9b20);
      puVar4 = FUN_004a07d0(local_15c,PTR_s_Racer__d_Level__d_005e95d0);
      local_4._0_1_ = 3;
      FUN_00409410(local_14c,puVar4,0,0xffffffff);
      local_4 = CONCAT31(local_4._1_3_,2);
      FUN_00402930(local_15c,'\x01');
      pCVar5 = local_148;
      if (local_148 == (LPCSTR)0x0) {
        pCVar5 = &DAT_005c9368;
      }
      read_ini_string_setting(pCVar5,local_160,(LPSTR)local_10c,0xff);
      local_164 = get_ini_arguments_online(local_10c,(uint *)0x0);
      if (0 < local_164) {
        iVar8 = 1;
        do {
          FUN_004d92d0(iVar2,local_12c,0x1f);
          iVar7 = 10;
          bVar12 = true;
          pcVar3 = local_12c;
          pcVar10 = s_TARGETPOS_005e9b24;
          do {
            if (iVar7 == 0) break;
            iVar7 = iVar7 + -1;
            bVar12 = *pcVar3 == *pcVar10;
            pcVar3 = pcVar3 + 1;
            pcVar10 = pcVar10 + 1;
          } while (bVar12);
          if (bVar12) {
            FUN_00419ad0(local_188,iVar8);
            iVar2 = iVar2 + 10;
            iVar8 = iVar8 + 10;
          }
          else {
            FUN_00419990(local_188,local_12c);
          }
          iVar2 = iVar2 + 1;
          iVar8 = iVar8 + 1;
        } while (iVar2 < local_164);
      }
      local_188 = local_188 + 1;
    } while (local_188 < DAT_0062d860);
  }
  iVar2 = 0;
  if (0 < DAT_0062d860) {
    piVar9 = &DAT_0062d960;
    do {
      puVar4 = FUN_004a07d0(local_13c,PTR_s_Level__d_005e95d4);
      local_4._0_1_ = 4;
      FUN_00409410(local_184,puVar4,0,0xffffffff);
      local_4._0_1_ = 2;
      FUN_00402930(local_13c,'\x01');
      iVar2 = iVar2 + 1;
      puVar4 = FUN_004a07d0(local_15c,PTR_s_Distance_d_d_005e95d8);
      local_4._0_1_ = 5;
      FUN_00409410(local_174,puVar4,0,0xffffffff);
      local_4 = CONCAT31(local_4._1_3_,2);
      if (local_158 != 0) {
        cVar1 = *(char *)(local_158 + -1);
        if ((cVar1 == '\0') || (cVar1 == -1)) {
          FUN_00599079((char *)(local_158 + -1));
        }
        else {
          *(char *)(local_158 + -1) = cVar1 + -1;
        }
      }
      local_158 = 0;
      local_154 = 0;
      local_150 = 0;
      pCVar5 = local_170;
      if (local_170 == (LPCSTR)0x0) {
        pCVar5 = &DAT_005c9368;
      }
      pCVar6 = local_180;
      if (local_180 == (LPCSTR)0x0) {
        pCVar6 = &DAT_005c9368;
      }
      iVar8 = read_ini_value_setting(pCVar6,pCVar5);
      *piVar9 = iVar8;
      if (iVar8 == 0) {
                    /* WARNING: Subroutine does not return */
        Fatal((byte *)s___s___d_Could_not_find_maximum_d_005e9b98);
      }
      piVar9 = piVar9 + 1;
    } while (iVar2 < DAT_0062d860);
  }
  puVar11 = &DAT_0062da60;
  for (iVar2 = 0x8c; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar11 = 0xffffffff;
    puVar11 = puVar11 + 1;
  }
  puVar11 = &DAT_0062dc90;
  for (iVar2 = 0x8c; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar11 = 0xffffffff;
    puVar11 = puVar11 + 1;
  }
  FUN_004d9360((byte *)s_Ready_loading_track_specific_AI_s_005e9bd4);
  if (local_170 != (LPCSTR)0x0) {
    cVar1 = local_170[-1];
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_00599079(local_170 + -1);
    }
    else {
      local_170[-1] = cVar1 + -1;
    }
  }
  local_170 = (LPCSTR)0x0;
  local_16c = 0;
  local_168 = 0;
  if (local_180 != (LPCSTR)0x0) {
    cVar1 = local_180[-1];
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_00599079(local_180 + -1);
    }
    else {
      local_180[-1] = cVar1 + -1;
    }
  }
  local_180 = (LPCSTR)0x0;
  uStack_17c = 0;
  uStack_178 = 0;
  if (local_148 != (LPCSTR)0x0) {
    cVar1 = local_148[-1];
    if ((cVar1 != '\0') && (cVar1 != -1)) {
      local_148[-1] = cVar1 + -1;
      ExceptionList = pvStack_c;
      return;
    }
    FUN_00599079(local_148 + -1);
  }
  ExceptionList = pvStack_c;
  return;
}


