
/* ==== FUN_0044a300 @ 0044a300 ==== 
 * signature: undefined __stdcall FUN_0044a300(void)
 * body: 0044a300-0044a358;0044a35c-0044a37c
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0044a359-0044a35b
 */

void FUN_0044a300(void)

{
  int iVar1;
  char *pcVar2;
  
  iVar1 = FUN_00449090(&DAT_00755308,(byte *)s_Game_Settings_005f5700);
  pcVar2 = *(char **)(iVar1 + 4);
  if (pcVar2 == (char *)0x0) {
    pcVar2 = &DAT_005c9368;
  }
  set_ini_filename(pcVar2);
  DAT_007566ac = read_ini_value_setting(s_OPTIONS_005f5718,s_NRLAPS_005f5710);
  if ((0 < DAT_007566ac) && (DAT_007566ac < 1000)) {
    if ((&DAT_0075533c)[DAT_00756648 * 0x25] == 0) {
      DAT_007566ac = 1;
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  Fatal((byte *)s__s___d__Incorrect_value_for_nr_o_005f5740);
}


