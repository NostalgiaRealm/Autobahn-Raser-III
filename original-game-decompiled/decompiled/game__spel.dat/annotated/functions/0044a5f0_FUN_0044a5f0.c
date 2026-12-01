
/* ==== FUN_0044a5f0 @ 0044a5f0 ==== 
 * signature: undefined __stdcall FUN_0044a5f0(void)
 * body: 0044a5f0-0044a68c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0044a5f0(void)

{
  int iVar1;
  char *pcVar2;
  
  iVar1 = FUN_00449090(&DAT_00755308,(byte *)s_Game_Settings_005f594c);
  pcVar2 = *(char **)(iVar1 + 4);
  if (pcVar2 == (char *)0x0) {
    pcVar2 = &DAT_005c9368;
  }
  set_ini_filename(pcVar2);
  DAT_007568f0 = read_ini_value_setting(s_PLAYER_005f5964,s_motor_005f595c);
  DAT_007568f4 = read_ini_value_setting(s_PLAYER_005f5974,s_banden_005f596c);
  DAT_007568f8 = read_ini_value_setting(s_PLAYER_005f5984,s_turbo_005f597c);
  DAT_007568fc = read_ini_value_setting(s_PLAYER_005f5990,(LPCSTR)&PTR_DAT_005f598c);
  DAT_00756900 = read_ini_value_setting(s_PLAYER_005f59a8,s_versnellingsbak_005f5998);
  _DAT_00756904 = read_ini_value_setting(s_PLAYER_005f59bc,s_injectie_005f59b0);
  return;
}


