
/* ==== FUN_0044b360 @ 0044b360 ==== 
 * signature: undefined __stdcall FUN_0044b360(void)
 * body: 0044b360-0044b496
 */

void FUN_0044b360(void)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  uint *puVar4;
  CHAR local_40 [64];
  
  iVar3 = 0;
  if (DAT_00756848 != 0) {
    iVar1 = FUN_00449090(&DAT_00755308,(byte *)s_Game_Settings_005f64a4);
    pcVar2 = *(char **)(iVar1 + 4);
    if (pcVar2 == (char *)0x0) {
      pcVar2 = &DAT_005c9368;
    }
    set_ini_filename(pcVar2);
    wsprintfA(local_40,s_LAP_RECORD_E_d_L_d_005f64b4,DAT_00756648,DAT_00756708);
    write_ini_value_setting(s_BEST_TIMES_005f64c8,local_40,DAT_0075669c);
    wsprintfA(local_40,s_RACE_RECORD_E_d_L_d_005f64d4,DAT_00756648,DAT_00756708);
    write_ini_value_setting(s_BEST_TIMES_005f64e8,local_40,DAT_007566a0);
    if (((int)DAT_005f9890 < 0) || (9 < (int)DAT_005f9890)) {
      DAT_005f9890 = 0;
    }
    FUN_005a7df9(local_40,(byte *)s_TIME_CHECK_COUNT_E_d_L_d_005f64f4);
    write_ini_value_setting(s_BEST_TIMES_005f6510,local_40,DAT_005f9890);
    if (0 < (int)DAT_005f9890) {
      puVar4 = &DAT_00757c00;
      do {
        wsprintfA(local_40,s_TIME_CHECK_E_d_C_d_L_d_005f651c,DAT_00756648,iVar3,DAT_00756708);
        write_ini_value_setting(s_BEST_TIMES_005f6534,local_40,*puVar4);
        iVar3 = iVar3 + 1;
        puVar4 = puVar4 + 1;
      } while (iVar3 < (int)DAT_005f9890);
    }
  }
  return;
}


