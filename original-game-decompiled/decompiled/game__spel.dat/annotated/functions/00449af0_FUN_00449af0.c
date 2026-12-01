
/* ==== FUN_00449af0 @ 00449af0 ==== 
 * signature: undefined __stdcall FUN_00449af0(void)
 * body: 00449af0-00449b28
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00449af0(void)

{
  int iVar1;
  char *pcVar2;
  
  iVar1 = FUN_00449090(&DAT_00755308,(byte *)s_Game_Settings_005f5050);
  pcVar2 = *(char **)(iVar1 + 4);
  if (pcVar2 == (char *)0x0) {
    pcVar2 = &DAT_005c9368;
  }
  set_ini_filename(pcVar2);
  _DAT_007566c4 = read_ini_value_setting(s_OPTIONS_005f506c,s_stuur_model_005f5060);
  return;
}


