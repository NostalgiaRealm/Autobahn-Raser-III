
/* ==== FUN_00437d80 @ 00437d80 ==== 
 * signature: undefined __cdecl FUN_00437d80(undefined4 * param_1)
 * body: 00437d80-00437df6;00437dfa-00437e1e;00437e22-00437e69
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00437df7-00437df9 00437e1f-00437e21
 */

void __cdecl FUN_00437d80(undefined4 *param_1)

{
  byte bVar1;
  int iVar2;
  char *pcVar3;
  byte *pbVar4;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  CHAR local_e8 [32];
  byte local_c8 [200];
  
  iVar2 = FUN_00449090(&DAT_00755308,(byte *)s_Game_Settings_005ef3a0);
  pcVar3 = *(char **)(iVar2 + 4);
  if (pcVar3 == (char *)0x0) {
    pcVar3 = &DAT_005c9368;
  }
  set_ini_filename(pcVar3);
  FUN_005a7df9(local_e8,&DAT_005ef3b0);
  read_ini_string_setting(&DAT_005ef3b4,local_e8,(LPSTR)local_c8,199);
  iVar2 = -1;
  pbVar4 = local_c8;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    bVar1 = *pbVar4;
    pbVar4 = pbVar4 + 1;
  } while (bVar1 != 0);
  if (iVar2 == -2) {
                    /* WARNING: Subroutine does not return */
    Fatal((byte *)s__s__d____No__valid__ini_settings_005ef3dc);
  }
  iVar2 = get_ini_arguments_online(local_c8,(uint *)0x0);
  if (iVar2 != 3) {
                    /* WARNING: Subroutine does not return */
    Fatal((byte *)s__s__d____Not_the_right_number_of_005ef42c);
  }
  FUN_00435890(0);
  FUN_00435890(1);
  FUN_00435890(2);
  *param_1 = uStack_f4;
  param_1[1] = uStack_f0;
  param_1[2] = uStack_ec;
  return;
}


