
/* ==== FUN_004358d0 @ 004358d0 ==== 
 * signature: undefined __stdcall FUN_004358d0(void)
 * body: 004358d0-0043596c;00435970-004359b4;004359b8-00435a0d
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0043596d-0043596f 004359b5-004359b7
 */

void FUN_004358d0(void)

{
  byte bVar1;
  int iVar2;
  char *pcVar3;
  byte *pbVar4;
  CHAR local_e8 [32];
  byte local_c8 [200];
  
  iVar2 = FUN_00449090(&DAT_00755308,(byte *)s_Car_Configurations_005eed48);
  pcVar3 = *(char **)(iVar2 + 4);
  if (pcVar3 == (char *)0x0) {
    pcVar3 = &DAT_005c9368;
  }
  set_ini_filename(pcVar3);
  FUN_005a7df9(local_e8,&DAT_005eed5c);
  read_ini_string_setting(s_WHEEL_POSITIONS_005eed60,local_e8,(LPSTR)local_c8,199);
  iVar2 = -1;
  pbVar4 = local_c8;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    bVar1 = *pbVar4;
    pbVar4 = pbVar4 + 1;
  } while (bVar1 != 0);
  if (iVar2 == -2) {
    FUN_00449090(&DAT_00755308,(byte *)s_Car_Configurations_005eed90);
                    /* WARNING: Subroutine does not return */
    Fatal((byte *)s___s___s__d____No_valid_ini_setti_005eeda4);
  }
  iVar2 = get_ini_arguments_online(local_c8,(uint *)0x0);
  if (iVar2 != 6) {
    FUN_00449090(&DAT_00755308,(byte *)s_Car_Configurations_005eedf8);
                    /* WARNING: Subroutine does not return */
    Fatal((byte *)s___s___s__d____Not_the_right_numb_005eee0c);
  }
  FUN_00435890(0);
  FUN_00435890(1);
  FUN_00435890(2);
  FUN_00435890(3);
  FUN_00435890(4);
  FUN_00435890(5);
  return;
}


