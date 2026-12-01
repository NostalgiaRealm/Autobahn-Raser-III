
/* ==== FUN_0044a690 @ 0044a690 ==== 
 * signature: undefined __stdcall FUN_0044a690(void)
 * body: 0044a690-0044a6c8
 */

void FUN_0044a690(void)

{
  int iVar1;
  char *pcVar2;
  
  iVar1 = FUN_00449090(&DAT_00755308,(byte *)s_Game_Settings_005f59c4);
  pcVar2 = *(char **)(iVar1 + 4);
  if (pcVar2 == (char *)0x0) {
    pcVar2 = &DAT_005c9368;
  }
  set_ini_filename(pcVar2);
  DAT_0075667c = read_ini_value_setting(s_OPTIONS_005f59e4,s_collisionoff_005f59d4);
  return;
}


