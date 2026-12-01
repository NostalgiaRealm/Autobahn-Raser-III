
/* ==== FUN_00437e70 @ 00437e70 ==== 
 * signature: undefined __stdcall FUN_00437e70(void)
 * body: 00437e70-00437ef8
 */

void FUN_00437e70(void)

{
  int iVar1;
  char *pcVar2;
  CHAR local_e8 [32];
  CHAR local_c8 [200];
  
  iVar1 = FUN_00449090(&DAT_00755308,(byte *)s_Game_Settings_005ef460);
  pcVar2 = *(char **)(iVar1 + 4);
  if (pcVar2 == (char *)0x0) {
    pcVar2 = &DAT_005c9368;
  }
  set_ini_filename(pcVar2);
  FUN_005a7df9(local_e8,&DAT_005ef470);
  FUN_005a7df9(local_c8,(byte *)s__f__f__f_005ef474);
  write_ini_string_setting(&DAT_005ef480,local_e8,local_c8);
  return;
}


