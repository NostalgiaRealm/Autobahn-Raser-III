
/* ==== FUN_0044a9d0 @ 0044a9d0 ==== 
 * signature: undefined __stdcall FUN_0044a9d0(void)
 * body: 0044a9d0-0044aa15
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0044a9d0(void)

{
  int iVar1;
  char *pcVar2;
  
  FUN_004d9360((byte *)s_set_3dsound_onoff_005f5d3c);
  iVar1 = FUN_00449090(&DAT_00755308,(byte *)s_Game_Settings_005f5d50);
  pcVar2 = *(char **)(iVar1 + 4);
  if (pcVar2 == (char *)0x0) {
    pcVar2 = &DAT_005c9368;
  }
  set_ini_filename(pcVar2);
  _DAT_00756668 = read_ini_value_setting(s_OPTIONS_005f5d68,s_3DSOUND_005f5d60);
  return;
}


