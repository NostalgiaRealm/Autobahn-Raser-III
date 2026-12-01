
/* ==== FUN_0044aa20 @ 0044aa20 ==== 
 * signature: undefined __stdcall FUN_0044aa20(void)
 * body: 0044aa20-0044aa65
 */

void FUN_0044aa20(void)

{
  int iVar1;
  char *pcVar2;
  
  FUN_004d9360((byte *)s_set_game_background_onoff_005f5d70);
  iVar1 = FUN_00449090(&DAT_00755308,(byte *)s_Game_Settings_005f5d8c);
  pcVar2 = *(char **)(iVar1 + 4);
  if (pcVar2 == (char *)0x0) {
    pcVar2 = &DAT_005c9368;
  }
  set_ini_filename(pcVar2);
  DAT_00756654 = read_ini_value_setting(s_OPTIONS_005f5da8,s_BACKGROUND_005f5d9c);
  return;
}


