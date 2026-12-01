
/* ==== FUN_0044a980 @ 0044a980 ==== 
 * signature: undefined __stdcall FUN_0044a980(void)
 * body: 0044a980-0044a9c5
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0044a980(void)

{
  int iVar1;
  char *pcVar2;
  
  FUN_004d9360((byte *)s_set_benzine_prijs_005f5d00);
  iVar1 = FUN_00449090(&DAT_00755308,(byte *)s_Game_Settings_005f5d14);
  pcVar2 = *(char **)(iVar1 + 4);
  if (pcVar2 == (char *)0x0) {
    pcVar2 = &DAT_005c9368;
  }
  set_ini_filename(pcVar2);
  _DAT_0075666c = read_ini_value_setting(s_OPTIONS_005f5d34,s_BENZINEPRIJS_005f5d24);
  return;
}


