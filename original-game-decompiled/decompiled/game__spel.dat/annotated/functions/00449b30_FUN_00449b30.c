
/* ==== FUN_00449b30 @ 00449b30 ==== 
 * signature: undefined __stdcall FUN_00449b30(void)
 * body: 00449b30-00449b68
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00449b30(void)

{
  int iVar1;
  char *pcVar2;
  
  iVar1 = FUN_00449090(&DAT_00755308,(byte *)s_Game_Settings_005f5074);
  pcVar2 = *(char **)(iVar1 + 4);
  if (pcVar2 == (char *)0x0) {
    pcVar2 = &DAT_005c9368;
  }
  set_ini_filename(pcVar2);
  _DAT_007566e4 = read_ini_value_setting(s_OPTIONS_005f5090,s_ai_model_005f5084);
  return;
}


