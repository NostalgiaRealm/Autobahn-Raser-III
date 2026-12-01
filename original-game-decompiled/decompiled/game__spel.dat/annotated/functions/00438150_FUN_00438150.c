
/* ==== FUN_00438150 @ 00438150 ==== 
 * signature: undefined __stdcall FUN_00438150(void)
 * body: 00438150-004382ec
 */

void FUN_00438150(void)

{
  int iVar1;
  char *pcVar2;
  CHAR local_f0 [32];
  CHAR local_d0 [204];
  
  iVar1 = FUN_00449090(&DAT_00755308,(byte *)s_Game_Settings_005ef56c);
  pcVar2 = *(char **)(iVar1 + 4);
  if (pcVar2 == (char *)0x0) {
    pcVar2 = &DAT_005c9368;
  }
  set_ini_filename(pcVar2);
  FUN_005a7df9(local_f0,&DAT_005ef57c);
  FUN_005a7df9(local_d0,(byte *)s__f__f__f__f_005ef580);
  write_ini_string_setting(&DAT_005ef58c,local_f0,local_d0);
  FUN_005a7df9(local_f0,&DAT_005ef594);
  FUN_005a7df9(local_d0,(byte *)s__f__f__f__f_005ef598);
  write_ini_string_setting(&DAT_005ef5a4,local_f0,local_d0);
  FUN_005a7df9(local_f0,&DAT_005ef5ac);
  FUN_005a7df9(local_d0,(byte *)s__f__f__f__f_005ef5b0);
  write_ini_string_setting(&DAT_005ef5bc,local_f0,local_d0);
  FUN_005a7df9(local_f0,&DAT_005ef5c4);
  FUN_005a7df9(local_d0,(byte *)s__f__f__f__f_005ef5c8);
  write_ini_string_setting(&DAT_005ef5d4,local_f0,local_d0);
  return;
}


