
/* ==== FUN_00441760 @ 00441760 ==== 
 * signature: undefined __stdcall FUN_00441760(void)
 * body: 00441760-004417cb;004417cf-00441812
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004417cc-004417ce
 */

void FUN_00441760(void)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  CHAR aCStack_40 [64];
  
  iVar1 = FUN_00449090(&DAT_00755308,(byte *)s_System_Settings_005f2880);
  pcVar2 = *(char **)(iVar1 + 4);
  if (pcVar2 == (char *)0x0) {
    pcVar2 = &DAT_005c9368;
  }
  set_ini_filename(pcVar2);
  DAT_00728d9c = read_ini_value_setting(s_PROGRESS_005f289c,s_CALCULATE_005f2890);
  iVar1 = read_ini_value_setting(s_PROGRESS_005f28b0,s_COUNT_005f28a8);
  if ((-1 < iVar1) && (iVar1 < 0x3e9)) {
    iVar4 = 0;
    if (0 < iVar1) {
      puVar5 = &DAT_00727df8;
      do {
        wsprintfA(aCStack_40,s_percent_d_005f2904,iVar4);
        uVar3 = read_ini_value_setting(s_PROGRESS_005f2910,aCStack_40);
        *puVar5 = uVar3;
        iVar4 = iVar4 + 1;
        puVar5 = puVar5 + 1;
      } while (iVar4 < iVar1);
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  Fatal((byte *)s__s___d__nr_percents_read_incorre_005f28dc);
}


