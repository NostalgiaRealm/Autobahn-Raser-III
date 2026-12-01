
/* ==== FUN_00441820 @ 00441820 ==== 
 * signature: undefined __stdcall FUN_00441820(void)
 * body: 00441820-0044187d;00441886-004418cf
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0044187e-00441885
 */

void FUN_00441820(void)

{
  int iVar1;
  char *pcVar2;
  uint *puVar3;
  CHAR aCStack_40 [64];
  
  iVar1 = FUN_00449090(&DAT_00755308,(byte *)s_System_Settings_005f291c);
  pcVar2 = *(char **)(iVar1 + 4);
  if (pcVar2 == (char *)0x0) {
    pcVar2 = &DAT_005c9368;
  }
  set_ini_filename(pcVar2);
  write_ini_value_setting(s_PROGRESS_005f2934,s_COUNT_005f292c,DAT_00727df4);
  if ((-1 < (int)DAT_00727df4) && ((int)DAT_00727df4 < 0x3e9)) {
    iVar1 = 0;
    if (0 < (int)DAT_00727df4) {
      puVar3 = &DAT_00727df8;
      do {
        wsprintfA(aCStack_40,s_percent_d_005f298c,iVar1);
        write_ini_value_setting(s_PROGRESS_005f2998,aCStack_40,*puVar3);
        iVar1 = iVar1 + 1;
        puVar3 = puVar3 + 1;
      } while (iVar1 < (int)DAT_00727df4);
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  Fatal((byte *)s__s___d__g_nr_times_called_incorr_005f2960);
}


