
/* ==== FUN_0044a570 @ 0044a570 ==== 
 * signature: undefined __stdcall FUN_0044a570(void)
 * body: 0044a570-0044a5a8
 */

void FUN_0044a570(void)

{
  int iVar1;
  char *pcVar2;
  
  iVar1 = FUN_00449090(&DAT_00755308,(byte *)s_Game_Settings_005f590c);
  pcVar2 = *(char **)(iVar1 + 4);
  if (pcVar2 == (char *)0x0) {
    pcVar2 = &DAT_005c9368;
  }
  set_ini_filename(pcVar2);
  DAT_00756690 = read_ini_value_setting(s_OPTIONS_005f5920,&DAT_005f591c);
  return;
}


