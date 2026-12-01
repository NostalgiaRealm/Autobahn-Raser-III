
/* ==== FUN_00437f00 @ 00437f00 ==== 
 * signature: undefined __cdecl FUN_00437f00(undefined4 * param_1)
 * body: 00437f00-00437f7c;00437f80-00437fa7;00437fab-00438147
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00437f7d-00437f7f 00437fa8-00437faa
 */

void __cdecl FUN_00437f00(undefined4 *param_1)

{
  byte bVar1;
  int iVar2;
  char *pcVar3;
  undefined4 *puVar4;
  byte *pbVar5;
  undefined4 auStack_128 [16];
  CHAR local_e8 [32];
  byte local_c8 [200];
  
  iVar2 = FUN_00449090(&DAT_00755308,(byte *)s_Game_Settings_005ef488);
  pcVar3 = *(char **)(iVar2 + 4);
  if (pcVar3 == (char *)0x0) {
    pcVar3 = &DAT_005c9368;
  }
  set_ini_filename(pcVar3);
  FUN_005a7df9(local_e8,&DAT_005ef498);
  read_ini_string_setting(&DAT_005ef49c,local_e8,(LPSTR)local_c8,199);
  iVar2 = -1;
  pbVar5 = local_c8;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    bVar1 = *pbVar5;
    pbVar5 = pbVar5 + 1;
  } while (bVar1 != 0);
  if (iVar2 == -2) {
                    /* WARNING: Subroutine does not return */
    Fatal((byte *)s__s__d____No__valid__ini_settings_005ef4c4);
  }
  iVar2 = get_ini_arguments_online(local_c8,(uint *)0x0);
  if (iVar2 != 4) {
                    /* WARNING: Subroutine does not return */
    Fatal((byte *)s__s__d____Not_the_right_number_of_005ef514);
  }
  FUN_00435890(0);
  FUN_00435890(1);
  FUN_00435890(2);
  FUN_00435890(3);
  FUN_005a7df9(local_e8,&DAT_005ef548);
  read_ini_string_setting(&DAT_005ef54c,local_e8,(LPSTR)local_c8,199);
  get_ini_arguments_online(local_c8,(uint *)0x0);
  FUN_00435890(0);
  FUN_00435890(1);
  FUN_00435890(2);
  FUN_00435890(3);
  FUN_005a7df9(local_e8,&DAT_005ef554);
  read_ini_string_setting(&DAT_005ef558,local_e8,(LPSTR)local_c8,199);
  get_ini_arguments_online(local_c8,(uint *)0x0);
  FUN_00435890(0);
  FUN_00435890(1);
  FUN_00435890(2);
  FUN_00435890(3);
  FUN_005a7df9(local_e8,&DAT_005ef560);
  read_ini_string_setting(&DAT_005ef564,local_e8,(LPSTR)local_c8,199);
  get_ini_arguments_online(local_c8,(uint *)0x0);
  FUN_00435890(0);
  FUN_00435890(1);
  FUN_00435890(2);
  FUN_00435890(3);
  puVar4 = auStack_128;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *param_1 = *puVar4;
    puVar4 = puVar4 + 1;
    param_1 = param_1 + 1;
  }
  return;
}


