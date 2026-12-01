
/* ==== FUN_00449710 @ 00449710 ==== 
 * signature: undefined __stdcall FUN_00449710(void)
 * body: 00449710-0044979f
 */

void FUN_00449710(void)

{
  int iVar1;
  char *pcVar2;
  
  iVar1 = FUN_00449090(&DAT_00755308,(byte *)s_Game_Settings_005f4e70);
  pcVar2 = *(char **)(iVar1 + 4);
  if (pcVar2 == (char *)0x0) {
    pcVar2 = &DAT_005c9368;
  }
  set_ini_filename(pcVar2);
  DAT_0075670c = read_ini_value_setting(s_Options_005f4e88,s_Police_005f4e80);
  DAT_00756710 = read_ini_value_setting(s_Options_005f4e98,s_traffic_005f4e90);
  DAT_00756718 = read_ini_value_setting(s_Options_005f4eb0,s_BonusCountDown_005f4ea0);
  DAT_0075671c = read_ini_value_setting(s_Options_005f4ec8,s_Invulnerable_005f4eb8);
  DAT_00756714 = read_ini_value_setting(s_Options_005f4edc,s_opponents_005f4ed0);
  DAT_0075672c = 0;
  return;
}


