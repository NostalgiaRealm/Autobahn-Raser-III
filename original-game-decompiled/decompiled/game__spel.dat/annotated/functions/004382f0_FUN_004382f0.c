
/* ==== FUN_004382f0 @ 004382f0 ==== 
 * signature: float10 __stdcall FUN_004382f0(void)
 * body: 004382f0-0043836f;00438373-0043839a;0043839e-004383b4
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00438370-00438372 0043839b-0043839d
 */

float10 FUN_004382f0(void)

{
  byte bVar1;
  int iVar2;
  char *pcVar3;
  byte *pbVar4;
  float fStack_ec;
  CHAR local_e8 [32];
  byte local_c8 [200];
  
  iVar2 = FUN_00449090(&DAT_00755308,(byte *)s_Game_Settings_005ef5dc);
  pcVar3 = *(char **)(iVar2 + 4);
  if (pcVar3 == (char *)0x0) {
    pcVar3 = &DAT_005c9368;
  }
  set_ini_filename(pcVar3);
  FUN_005a7df9(local_e8,&DAT_005ef5ec);
  read_ini_string_setting(&DAT_005ef5f0,local_e8,(LPSTR)local_c8,199);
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
    Fatal((byte *)s__s__d____No__valid__ini_settings_005ef618);
  }
  iVar2 = get_ini_arguments_online(local_c8,(uint *)0x0);
  if (iVar2 != 1) {
                    /* WARNING: Subroutine does not return */
    Fatal((byte *)s__s__d____Not_the_right_number_of_005ef668);
  }
  FUN_00435890(0);
  return (float10)fStack_ec;
}


