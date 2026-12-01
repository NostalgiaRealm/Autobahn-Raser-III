
/* ==== FUN_004590f0 @ 004590f0 ==== 
 * signature: undefined __stdcall FUN_004590f0(void)
 * body: 004590f0-00459164;0045916a-004591d7;004591db-00459241;00459245-00459297
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00459165-00459169 004591d8-004591da 00459242-00459244
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004590f0(void)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  CHAR aCStack_154 [20];
  char local_140 [64];
  CHAR aCStack_100 [256];
  
  FUN_00448da0(&DAT_00755308,(byte *)s_LANGUAGE_INI_005fa840,(byte *)s_Language_Settings_005fa82c);
  iVar2 = FUN_00449090(&DAT_00755308,(byte *)s_Language_Settings_005fa850);
  pcVar3 = *(char **)(iVar2 + 4);
  if (pcVar3 == (char *)0x0) {
    pcVar3 = &DAT_005c9368;
  }
  set_ini_filename(pcVar3);
  _DAT_00757ef4 = read_ini_value_setting(s_SETTINGS_005fa870,s_language_005fa864);
  if (_DAT_00757ef4 == 0) {
    pcVar3 = s_NEDERLANDS_005fa87c;
  }
  else if (_DAT_00757ef4 == 1) {
    pcVar3 = s_ENGELS_005fa888;
  }
  else {
    if (_DAT_00757ef4 != 2) {
                    /* WARNING: Subroutine does not return */
      Fatal((byte *)s__s___d__Illegal_language_set_in_l_005fa8b8);
    }
    pcVar3 = s_DUITS_005fa890;
  }
  uVar4 = 0xffffffff;
  do {
    pcVar8 = pcVar3;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar8 = pcVar3 + 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar8;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4;
  pcVar3 = pcVar8 + -uVar4;
  pcVar8 = local_140;
  for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined4 *)pcVar8 = *(undefined4 *)pcVar3;
    pcVar3 = pcVar3 + 4;
    pcVar8 = pcVar8 + 4;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pcVar8 = *pcVar3;
    pcVar3 = pcVar3 + 1;
    pcVar8 = pcVar8 + 1;
  }
  iVar2 = read_ini_value_setting(s_SETTINGS_005fa904,s_text_count_005fa8f8);
  if ((iVar2 < 0) || (200 < iVar2)) {
                    /* WARNING: Subroutine does not return */
    Fatal((byte *)s__s___d__Illegal_value_for_nr__of_005fa930);
  }
  iVar7 = 0;
  DAT_00757ef8 = iVar2;
  if (0 < iVar2) {
    do {
      wsprintfA(aCStack_154,&DAT_005fa968,iVar7);
      read_ini_string_setting(local_140,aCStack_154,aCStack_100,0xff);
      iVar6 = -1;
      pcVar3 = aCStack_100;
      do {
        if (iVar6 == 0) break;
        iVar6 = iVar6 + -1;
        cVar1 = *pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
      if (iVar6 == -2) {
                    /* WARNING: Subroutine does not return */
        Fatal((byte *)s__s___d__Couldn_t_find_text_for_i_005fa98c);
      }
      iVar6 = FUN_004590c0(iVar7);
      uVar4 = 0xffffffff;
      pcVar3 = aCStack_100;
      do {
        pcVar8 = pcVar3;
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        pcVar8 = pcVar3 + 1;
        cVar1 = *pcVar3;
        pcVar3 = pcVar8;
      } while (cVar1 != '\0');
      uVar4 = ~uVar4;
      pcVar3 = pcVar8 + -uVar4;
      pcVar8 = &DAT_00757efc + iVar6 * 0x100;
      for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined4 *)pcVar8 = *(undefined4 *)pcVar3;
        pcVar3 = pcVar3 + 4;
        pcVar8 = pcVar8 + 4;
      }
      iVar7 = iVar7 + 1;
      for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *pcVar8 = *pcVar3;
        pcVar3 = pcVar3 + 1;
        pcVar8 = pcVar8 + 1;
      }
    } while (iVar7 < iVar2);
  }
  _DAT_00757ef0 = 1;
  return;
}


