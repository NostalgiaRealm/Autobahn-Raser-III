
/* ==== FUN_0044a4f0 @ 0044a4f0 ==== 
 * signature: undefined __stdcall FUN_0044a4f0(void)
 * body: 0044a4f0-0044a528
 */

void FUN_0044a4f0(void)

{
  int iVar1;
  char *pcVar2;
  
  iVar1 = FUN_00449090(&DAT_00755308,(byte *)s_Game_Settings_005f58cc);
  pcVar2 = *(char **)(iVar1 + 4);
  if (pcVar2 == (char *)0x0) {
    pcVar2 = &DAT_005c9368;
  }
  set_ini_filename(pcVar2);
  DAT_00756694 = read_ini_value_setting(s_OPTIONS_005f58e4,s_WAITVBL_005f58dc);
  return;
}


