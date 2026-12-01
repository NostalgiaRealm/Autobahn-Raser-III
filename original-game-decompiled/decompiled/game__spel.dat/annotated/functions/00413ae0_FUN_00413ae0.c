
/* ==== FUN_00413ae0 @ 00413ae0 ==== 
 * signature: undefined __stdcall FUN_00413ae0(void)
 * body: 00413ae0-00413c8f;00413c93-00413d1b;00413d1f-00413db9
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00413c90-00413c92 00413d1c-00413d1e
 */

void FUN_00413ae0(void)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  undefined1 *puVar4;
  LPCSTR pCVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  char *pcVar11;
  int *piVar12;
  int local_158;
  undefined1 local_154 [4];
  LPCSTR local_150;
  CHAR local_144 [8];
  char acStack_13c [32];
  undefined1 local_11c [16];
  byte local_10c [256];
  void *pvStack_c;
  code *pcStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005bae06;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_00402930(local_154,'\0');
  local_4 = 0;
  FUN_00448da0(&DAT_00755308,(byte *)s_TRAFFIC_INI_005e8a5c,(byte *)s_AI_Traffic_Settings_005e8a48);
  iVar2 = FUN_00449090(&DAT_00755308,(byte *)s_AI_Traffic_Settings_005e8a68);
  pcVar3 = *(char **)(iVar2 + 4);
  if (pcVar3 == (char *)0x0) {
    pcVar3 = &DAT_005c9368;
  }
  set_ini_filename(pcVar3);
  puVar4 = FUN_004a07d0(local_11c,PTR_s_Traffic_Track__d_005e87a0);
  local_4._0_1_ = 1;
  FUN_00409410(local_154,puVar4,0,0xffffffff);
  local_4 = (uint)local_4._1_3_ << 8;
  FUN_00402930(local_11c,'\x01');
  pCVar5 = local_150;
  if (local_150 == (LPCSTR)0x0) {
    pCVar5 = &DAT_005c9368;
  }
  DAT_0062d85c = read_ini_value_setting(pCVar5,s_RANDOM_005e8a7c);
  pCVar5 = local_150;
  if (local_150 == (LPCSTR)0x0) {
    pCVar5 = &DAT_005c9368;
  }
  DAT_0062d858 = read_ini_value_setting(pCVar5,s_COUNT_005e8a84);
  pCVar5 = local_150;
  if (local_150 == (LPCSTR)0x0) {
    pCVar5 = &DAT_005c9368;
  }
  DAT_005ec010 = read_ini_value_setting(pCVar5,s_MAX_TRAFFIC_RIGHT_005e8a8c);
  pCVar5 = local_150;
  if (local_150 == (LPCSTR)0x0) {
    pCVar5 = &DAT_005c9368;
  }
  DAT_005ec014 = read_ini_value_setting(pCVar5,s_MAX_TRAFFIC_LEFT_005e8aa0);
  local_158 = 0;
  if (0 < DAT_0062d858) {
    piVar8 = &DAT_0062d448;
    do {
      FUN_005a7df9(local_144,&DAT_005e8ab4);
      pCVar5 = local_150;
      if (local_150 == (LPCSTR)0x0) {
        pCVar5 = &DAT_005c9368;
      }
      read_ini_string_setting(pCVar5,local_144,(LPSTR)local_10c,0xff);
      iVar2 = get_ini_arguments_online(local_10c,(uint *)0x0);
      if (iVar2 < 2) {
                    /* WARNING: Subroutine does not return */
        Fatal((byte *)s___s___d_Not_enough_parameters_us_005e8ad8);
      }
      iVar9 = 0;
      *piVar8 = 1;
      if (0 < iVar2 + -2) {
        do {
          FUN_004d92d0(iVar9,acStack_13c,0x1f);
          uVar6 = FUN_004139b0(acStack_13c);
          iVar9 = iVar9 + 1;
          *piVar8 = *piVar8 + uVar6;
        } while (iVar9 < iVar2 + -2);
      }
      FUN_004d92d0(iVar9,acStack_13c,0x1f);
      uVar6 = 0xffffffff;
      pcVar3 = acStack_13c;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        cVar1 = *pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
      if (0x1f < ~uVar6 - 1) {
LAB_00413cf8:
        iVar2 = -1;
        pcVar3 = acStack_13c;
        goto code_r0x00413d01;
      }
      iVar2 = -1;
      pcVar3 = acStack_13c;
      do {
        if (iVar2 == 0) break;
        iVar2 = iVar2 + -1;
        cVar1 = *pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
      if (iVar2 == -2) goto LAB_00413cf8;
      uVar6 = 0xffffffff;
      pcVar3 = acStack_13c;
      do {
        pcVar11 = pcVar3;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar11 = pcVar3 + 1;
        cVar1 = *pcVar3;
        pcVar3 = pcVar11;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      piVar10 = (int *)(pcVar11 + -uVar6);
      piVar12 = piVar8;
      for (uVar7 = uVar6 >> 2; piVar12 = piVar12 + 1, uVar7 != 0; uVar7 = uVar7 - 1) {
        *piVar12 = *piVar10;
        piVar10 = piVar10 + 1;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(char *)piVar12 = (char)*piVar10;
        piVar10 = (int *)((int)piVar10 + 1);
        piVar12 = (int *)((int)piVar12 + 1);
      }
      cVar1 = FUN_004d9280(iVar9 + 1);
      iVar2 = DAT_0062d858;
      *(char *)(piVar8 + 9) = cVar1;
      local_158 = local_158 + 1;
      piVar8 = piVar8 + 10;
    } while (local_158 < iVar2);
  }
  if (local_150 != (LPCSTR)0x0) {
    cVar1 = local_150[-1];
    if ((cVar1 != '\0') && (cVar1 != -1)) {
      local_150[-1] = cVar1 + -1;
      ExceptionList = pvStack_c;
      return;
    }
    FUN_00599079(local_150 + -1);
  }
  ExceptionList = pvStack_c;
  return;
  while( true ) {
    iVar2 = iVar2 + -1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
    if (cVar1 == '\0') break;
code_r0x00413d01:
    if (iVar2 == 0) break;
  }
                    /* WARNING: Subroutine does not return */
  Fatal((byte *)s__s___d__Incorrect_length_or_argu_005e8b34);
}


