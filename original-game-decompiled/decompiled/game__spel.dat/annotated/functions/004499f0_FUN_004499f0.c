
/* ==== FUN_004499f0 @ 004499f0 ==== 
 * signature: undefined __stdcall FUN_004499f0(void)
 * body: 004499f0-00449a28
 */

void FUN_004499f0(void)

{
  int iVar1;
  char *pcVar2;
  
  iVar1 = FUN_00449090(&DAT_00755308,(byte *)s_System_Settings_005f4fc8);
  pcVar2 = *(char **)(iVar1 + 4);
  if (pcVar2 == (char *)0x0) {
    pcVar2 = &DAT_005c9368;
  }
  set_ini_filename(pcVar2);
  DAT_00756700 = read_ini_value_setting(s_helpdesk_005f4fe4,s_tweak_mode_005f4fd8);
  return;
}


