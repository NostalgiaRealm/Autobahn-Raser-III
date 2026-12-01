
/* ==== FUN_0044a380 @ 0044a380 ==== 
 * signature: undefined __stdcall FUN_0044a380(void)
 * body: 0044a380-0044a474;0044a478-0044a4d1;0044a4d5-0044a4e4
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0044a475-0044a477 0044a4d2-0044a4d4
 */

void FUN_0044a380(void)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  CHAR local_40 [64];
  
  iVar1 = FUN_00449090(&DAT_00755308,(byte *)s_Game_Settings_005f5774);
  pcVar2 = *(char **)(iVar1 + 4);
  if (pcVar2 == (char *)0x0) {
    pcVar2 = &DAT_005c9368;
  }
  set_ini_filename(pcVar2);
  wsprintfA(local_40,s_LAP_RECORD_E_d_L_d_005f5784,DAT_00756648,DAT_00756708);
  DAT_0075669c = read_ini_value_setting(s_BEST_TIMES_005f5798,local_40);
  if (DAT_0075669c == 0) {
    DAT_0075669c = 0xfffffff;
  }
  wsprintfA(local_40,s_RACE_RECORD_E_d_L_d_005f57a4,DAT_00756648,DAT_00756708);
  DAT_007566a0 = read_ini_value_setting(s_BEST_TIMES_005f57b8,local_40);
  if (DAT_007566a0 == 0) {
    DAT_007566a0 = 0xfffffff;
  }
  FUN_005a7df9(local_40,(byte *)s_TIME_CHECK_COUNT_E_d_L_d_005f57c4);
  iVar1 = read_ini_value_setting(s_BEST_TIMES_005f57e0,local_40);
  if ((-1 < iVar1) && (iVar1 < 10)) {
    iVar4 = 0;
    if (0 < iVar1) {
      piVar5 = &DAT_00757c00;
      do {
        wsprintfA(local_40,s_TIME_CHECK_E_d_C_d_L_d_005f5844,DAT_00756648,iVar4,DAT_00756708);
        iVar3 = read_ini_value_setting(s_BEST_TIMES_005f585c,local_40);
        *piVar5 = iVar3;
        if (iVar3 == 0) {
                    /* WARNING: Subroutine does not return */
          Fatal((byte *)s__s___d__Value_not_found_for_chec_005f5888);
        }
        iVar4 = iVar4 + 1;
        piVar5 = piVar5 + 1;
      } while (iVar4 < iVar1);
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  Fatal((byte *)s__s___d__Incorrect_nr_of_time_che_005f580c);
}


