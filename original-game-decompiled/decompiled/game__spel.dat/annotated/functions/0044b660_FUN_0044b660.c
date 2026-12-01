
/* ==== FUN_0044b660 @ 0044b660 ==== 
 * signature: undefined __stdcall FUN_0044b660(void)
 * body: 0044b660-0044b69b
 */

void FUN_0044b660(void)

{
  int iVar1;
  char *pcVar2;
  
  iVar1 = FUN_00449090(&DAT_00755308,(byte *)s_Game_Settings_005f65b8);
  pcVar2 = *(char **)(iVar1 + 4);
  if (pcVar2 == (char *)0x0) {
    pcVar2 = &DAT_005c9368;
  }
  set_ini_filename(pcVar2);
  write_ini_value_setting
            (s_GFX_OPTIONS_005f65c8,PTR_s_available_texture_memory_005f4c14,DAT_007962a9);
  return;
}


