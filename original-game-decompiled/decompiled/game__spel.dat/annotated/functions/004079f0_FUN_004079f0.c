
/* ==== FUN_004079f0 @ 004079f0 ==== 
 * signature: undefined __stdcall FUN_004079f0(void)
 * body: 004079f0-00407d6e
 */

void FUN_004079f0(void)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  LPCSTR pCVar6;
  LPCSTR pCVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  int *piVar11;
  longlong lVar12;
  int *local_16c;
  undefined4 *local_168;
  undefined1 local_164 [4];
  LPCSTR local_160;
  undefined4 local_15c;
  undefined4 local_158;
  undefined1 local_154 [4];
  int local_150;
  undefined4 local_14c;
  undefined4 local_148;
  CHAR local_144 [8];
  undefined1 local_13c [4];
  LPCSTR local_138;
  byte local_12c [32];
  byte local_10c [256];
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005ba91a;
  local_c = ExceptionList;
  iVar8 = 0;
  ExceptionList = &local_c;
  FUN_00402930(local_13c,'\0');
  local_4 = 0;
  FUN_00402930(local_164,'\0');
  local_4 = CONCAT31(local_4._1_3_,1);
  FUN_00448da0(&DAT_00755308,(byte *)s_COPS_INI_005e6578,(byte *)s_AI_Cop_Settings_005e6568);
  iVar2 = FUN_00449090(&DAT_00755308,(byte *)s_AI_Cop_Settings_005e6584);
  pcVar3 = *(char **)(iVar2 + 4);
  if (pcVar3 == (char *)0x0) {
    pcVar3 = &DAT_005c9368;
  }
  set_ini_filename(pcVar3);
  DAT_00625d1c = read_ini_value_setting(s_Cop_Tactics_005e659c,s_COUNT_005e6594);
  if (0 < DAT_00625d1c) {
    local_16c = &DAT_006248c4;
    do {
      FUN_005a7df9(local_144,&DAT_005e65a8);
      read_ini_string_setting(s_Cop_Tactics_005e65ac,local_144,(LPSTR)local_10c,0xff);
      iVar2 = get_ini_arguments_online(local_10c,(uint *)0x0);
      iVar10 = 0;
      piVar11 = local_16c;
      if (0 < iVar2) {
        do {
          FUN_004d92d0(iVar10,(char *)local_12c,0x1f);
          uVar4 = FUN_00407510(local_12c);
          piVar11[-1] = uVar4;
          FUN_004d9280(iVar10 + 1);
          lVar12 = __ftol();
          *piVar11 = (int)lVar12;
          piVar11 = piVar11 + 2;
          iVar10 = iVar10 + 2;
        } while (iVar10 < iVar2);
      }
      iVar8 = iVar8 + 1;
      local_16c = local_16c + 0x28;
    } while (iVar8 < DAT_00625d1c);
  }
  puVar5 = FUN_004a07d0(local_154,PTR_s_Track__d_Tactics_005e5c68);
  local_4._0_1_ = 2;
  FUN_00409410(local_13c,puVar5,0,0xffffffff);
  local_4 = CONCAT31(local_4._1_3_,1);
  FUN_00402930(local_154,'\x01');
  pCVar6 = local_138;
  if (local_138 == (LPCSTR)0x0) {
    pCVar6 = &DAT_005c9368;
  }
  read_ini_string_setting(pCVar6,PTR_s_Default_005e5c64,(LPSTR)local_10c,0xff);
  iVar2 = get_ini_arguments_online(local_10c,(uint *)0x0);
  iVar8 = 0;
  DAT_00625d20 = iVar2;
  if (0 < iVar2) {
    puVar9 = &DAT_00625b80;
    do {
      uVar4 = FUN_004d9280(iVar8);
      *puVar9 = uVar4;
      iVar8 = iVar8 + 1;
      puVar9 = puVar9 + 1;
    } while (iVar8 < iVar2);
  }
  iVar2 = 0;
  if (0 < DAT_005e5c74) {
    local_16c = &DAT_00625cf4;
    local_168 = &DAT_00624730;
    do {
      puVar5 = FUN_004a07d0(local_154,PTR_s_Cop_d_005e5c6c);
      iVar8 = 0;
      local_4._0_1_ = 3;
      FUN_00409410(local_164,puVar5,0,0xffffffff);
      local_4 = CONCAT31(local_4._1_3_,1);
      if (local_150 != 0) {
        cVar1 = *(char *)(local_150 + -1);
        if ((cVar1 == '\0') || (cVar1 == -1)) {
          FUN_00599079((char *)(local_150 + -1));
        }
        else {
          *(char *)(local_150 + -1) = cVar1 + -1;
        }
      }
      local_150 = 0;
      local_14c = 0;
      local_148 = 0;
      pCVar6 = local_160;
      if (local_160 == (LPCSTR)0x0) {
        pCVar6 = &DAT_005c9368;
      }
      pCVar7 = local_138;
      if (local_138 == (LPCSTR)0x0) {
        pCVar7 = &DAT_005c9368;
      }
      read_ini_string_setting(pCVar7,pCVar6,(LPSTR)local_10c,0xff);
      iVar10 = get_ini_arguments_online(local_10c,(uint *)0x0);
      *local_16c = iVar10;
      puVar9 = local_168;
      if (0 < iVar10) {
        do {
          uVar4 = FUN_004d9280(iVar8);
          *puVar9 = uVar4;
          iVar8 = iVar8 + 1;
          puVar9 = puVar9 + 1;
        } while (iVar8 < iVar10);
      }
      iVar2 = iVar2 + 1;
      local_16c = local_16c + 1;
      local_168 = local_168 + 10;
    } while (iVar2 < DAT_005e5c74);
  }
  if (local_160 != (LPCSTR)0x0) {
    cVar1 = local_160[-1];
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_00599079(local_160 + -1);
    }
    else {
      local_160[-1] = cVar1 + -1;
    }
  }
  local_160 = (LPCSTR)0x0;
  local_15c = 0;
  local_158 = 0;
  if (local_138 != (LPCSTR)0x0) {
    cVar1 = local_138[-1];
    if ((cVar1 != '\0') && (cVar1 != -1)) {
      local_138[-1] = cVar1 + -1;
      ExceptionList = local_c;
      return;
    }
    FUN_00599079(local_138 + -1);
  }
  ExceptionList = local_c;
  return;
}


