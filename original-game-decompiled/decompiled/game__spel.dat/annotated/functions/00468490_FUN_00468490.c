
/* ==== FUN_00468490 @ 00468490 ==== 
 * signature: undefined __stdcall FUN_00468490(void)
 * body: 00468490-004684fa
 */

void FUN_00468490(void)

{
  int iVar1;
  char *pcVar2;
  CHAR local_50 [16];
  byte local_40 [64];
  
  iVar1 = FUN_00449090(&DAT_00755308,(byte *)s_System_Settings_005fcd30);
  pcVar2 = *(char **)(iVar1 + 4);
  if (pcVar2 == (char *)0x0) {
    pcVar2 = &DAT_005c9368;
  }
  set_ini_filename(pcVar2);
  FUN_005a7df9(local_50,(byte *)s_LEAGUE_d_005fcd40);
  read_ini_string_setting(s_3D_Anims_005fcd4c,local_50,(LPSTR)local_40,0x3f);
  FUN_00467f30(local_40,(byte *)s_League_Animations_005fcd58);
  return;
}


