
/* ==== FUN_0044aa70 @ 0044aa70 ==== 
 * signature: undefined __stdcall FUN_0044aa70(void)
 * body: 0044aa70-0044aab5
 */

void FUN_0044aa70(void)

{
  int iVar1;
  char *pcVar2;
  
  FUN_004d9360((byte *)s_set_resize_texture_onoff_005f5db0);
  iVar1 = FUN_00449090(&DAT_00755308,(byte *)s_Game_Settings_005f5dcc);
  pcVar2 = *(char **)(iVar1 + 4);
  if (pcVar2 == (char *)0x0) {
    pcVar2 = &DAT_005c9368;
  }
  set_ini_filename(pcVar2);
  DAT_00756658 = read_ini_value_setting(s_OPTIONS_005f5dec,s_RESIZETEXTURE_005f5ddc);
  return;
}


