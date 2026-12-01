
/* ==== FUN_00449940 @ 00449940 ==== 
 * signature: undefined __cdecl FUN_00449940(void)
 * body: 00449940-004499a6;004499aa-004499aa
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004499a7-004499a9
 */

void __cdecl FUN_00449940(void)

{
  int iVar1;
  char *pcVar2;
  
  FUN_00448da0(&DAT_00755308,(byte *)s_INTEL_INI_005f4f24,(byte *)s_AI_Settings_005f4f18);
  iVar1 = FUN_00449090(&DAT_00755308,(byte *)s_AI_Settings_005f4f30);
  pcVar2 = *(char **)(iVar1 + 4);
  if (pcVar2 == (char *)0x0) {
    pcVar2 = &DAT_005c9368;
  }
  set_ini_filename(pcVar2);
  DAT_0062d860 = read_ini_value_setting(s_General_005f4f48,s_NrOpponents_005f4f3c);
  if (6 < DAT_0062d860) {
                    /* WARNING: Subroutine does not return */
    Fatal((byte *)s___s___d_Too_many_opponents_for_t_005f4f70);
  }
  return;
}


