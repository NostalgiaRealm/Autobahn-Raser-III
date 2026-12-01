
/* ==== FUN_0044ab10 @ 0044ab10 ==== 
 * signature: undefined __stdcall FUN_0044ab10(void)
 * body: 0044ab10-0044ab64
 */

void FUN_0044ab10(void)

{
  int iVar1;
  char *pcVar2;
  
  FUN_004d9360((byte *)s_set_visible_chunks_005f5e2c);
  iVar1 = FUN_00449090(&DAT_00755308,(byte *)s_Game_Settings_005f5e40);
  pcVar2 = *(char **)(iVar1 + 4);
  if (pcVar2 == (char *)0x0) {
    pcVar2 = &DAT_005c9368;
  }
  set_ini_filename(pcVar2);
  DAT_00756660 = read_ini_value_setting(s_OPTIONS_005f5e60,s_VISIBLECHUNKS_005f5e50);
  if (DAT_00756660 < 10) {
    DAT_00756660 = 10;
  }
  return;
}


