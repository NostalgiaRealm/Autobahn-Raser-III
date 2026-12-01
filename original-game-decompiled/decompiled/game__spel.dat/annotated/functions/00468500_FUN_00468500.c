
/* ==== FUN_00468500 @ 00468500 ==== 
 * signature: undefined __stdcall FUN_00468500(void)
 * body: 00468500-00468555
 */

void FUN_00468500(void)

{
  int iVar1;
  char *pcVar2;
  byte local_40 [64];
  
  iVar1 = FUN_00449090(&DAT_00755308,(byte *)s_System_Settings_005fcd6c);
  pcVar2 = *(char **)(iVar1 + 4);
  if (pcVar2 == (char *)0x0) {
    pcVar2 = &DAT_005c9368;
  }
  set_ini_filename(pcVar2);
  read_ini_string_setting(s_3D_Anims_005fcd84,s_general_005fcd7c,(LPSTR)local_40,0x3f);
  FUN_00467f30(local_40,(byte *)s_General_Animations_005fcd90);
  return;
}


