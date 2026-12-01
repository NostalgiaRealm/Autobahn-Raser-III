
/* ==== FUN_00447fe0 @ 00447fe0 ==== 
 * signature: undefined __stdcall FUN_00447fe0(void)
 * body: 00447fe0-004480e1
 */

void FUN_00447fe0(void)

{
  char cVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  char *pcVar5;
  int iVar6;
  CHAR local_308 [256];
  byte local_208 [260];
  byte local_104 [260];
  
  iVar2 = FUN_004590c0(0x20);
  FUN_004e9140(&DAT_00757efc + iVar2 * 0x100);
  FUN_004e9180(s__DATA_005f434c);
  FUN_004d9360((byte *)s_init_fileio_005f4354);
  pbVar3 = FUN_004e9270(local_208,(byte *)&DAT_005f368d);
  pbVar4 = FUN_004e9270(local_104,(byte *)&DAT_005f367d);
  rc_init((LPCSTR)pbVar4,(LPCSTR)pbVar3);
  iVar2 = FUN_00449090(&DAT_00755308,(byte *)s_Game_Settings_005f4364);
  pcVar5 = *(char **)(iVar2 + 4);
  if (pcVar5 == (char *)0x0) {
    pcVar5 = &DAT_005c9368;
  }
  set_ini_filename(pcVar5);
  iVar2 = read_ini_value_setting(s_CDCHECK_005f437c,&DAT_005f4374);
  read_ini_string_setting(s_CDCHECK_005f438c,&DAT_005f4384,local_308,199);
  if (iVar2 != 0) {
    iVar6 = -1;
    pcVar5 = local_308;
    do {
      if (iVar6 == 0) break;
      iVar6 = iVar6 + -1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    if (iVar6 != -2) {
      FUN_004d9360((byte *)s__Checking_cdrom__005f4394);
      FUN_00447e80(iVar2);
      return;
    }
  }
  FUN_004d9360((byte *)s__Not_checking_cdrom__005f43a8);
  return;
}


