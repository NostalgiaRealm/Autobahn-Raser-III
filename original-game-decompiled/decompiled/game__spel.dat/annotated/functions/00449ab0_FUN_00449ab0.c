
/* ==== FUN_00449ab0 @ 00449ab0 ==== 
 * signature: undefined __stdcall FUN_00449ab0(void)
 * body: 00449ab0-00449ae8
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00449ab0(void)

{
  int iVar1;
  char *pcVar2;
  
  iVar1 = FUN_00449090(&DAT_00755308,(byte *)s_Game_Settings_005f5030);
  pcVar2 = *(char **)(iVar1 + 4);
  if (pcVar2 == (char *)0x0) {
    pcVar2 = &DAT_005c9368;
  }
  set_ini_filename(pcVar2);
  _DAT_007566f8 = read_ini_value_setting(s_OPTIONS_005f5048,s_dif_mod_005f5040);
  return;
}


