
/* ==== FUN_00449a30 @ 00449a30 ==== 
 * signature: undefined __stdcall FUN_00449a30(void)
 * body: 00449a30-00449a68
 */

void FUN_00449a30(void)

{
  int iVar1;
  char *pcVar2;
  
  iVar1 = FUN_00449090(&DAT_00755308,(byte *)s_Game_Settings_005f4ff0);
  pcVar2 = *(char **)(iVar1 + 4);
  if (pcVar2 == (char *)0x0) {
    pcVar2 = &DAT_005c9368;
  }
  set_ini_filename(pcVar2);
  DAT_00756704 = read_ini_value_setting(s_ETAPPE_005f5008,s_british_005f5000);
  return;
}


