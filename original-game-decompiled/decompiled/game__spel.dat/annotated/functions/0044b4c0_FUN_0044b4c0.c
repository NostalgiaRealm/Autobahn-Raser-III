
/* ==== FUN_0044b4c0 @ 0044b4c0 ==== 
 * signature: undefined __stdcall FUN_0044b4c0(void)
 * body: 0044b4c0-0044b650
 */

void FUN_0044b4c0(void)

{
  int iVar1;
  char *pcVar2;
  CHAR local_8c [32];
  CHAR local_6c [104];
  
  if (DAT_00756714 != 0) {
    iVar1 = FUN_00449090(&DAT_00755308,(byte *)s_Game_Settings_005f6540);
    pcVar2 = *(char **)(iVar1 + 4);
    if (pcVar2 == (char *)0x0) {
      pcVar2 = &DAT_005c9368;
    }
    set_ini_filename(pcVar2);
    if (DAT_00756848 != 0) {
      FUN_0042e260();
      iVar1 = 0;
      if (0 < DAT_0062d860) {
        do {
          FUN_005a7df9(local_8c,&DAT_005f6550);
          FUN_005a7df9(local_6c,(byte *)s__d__d__d_005f6554);
          write_ini_string_setting(s_RACERS_005f6560,local_8c,local_6c);
          FUN_005a7df9(local_8c,(byte *)s_DAM_d_005f6568);
          FUN_005a7df9(local_6c,(byte *)s__d__d__d__d__d__d__d__d_005f6570);
          write_ini_string_setting(s_RACERS_005f6588,local_8c,local_6c);
          FUN_005a7df9(local_8c,(byte *)s_VAL_d_005f6590);
          FUN_005a7df9(local_6c,(byte *)s__f__f__f__f__f__f__f__f_005f6598);
          write_ini_string_setting(s_RACERS_005f65b0,local_8c,local_6c);
          iVar1 = iVar1 + 1;
        } while (iVar1 < DAT_0062d860);
      }
    }
  }
  return;
}


