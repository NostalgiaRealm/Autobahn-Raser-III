
/* ==== FUN_00469170 @ 00469170 ==== 
 * signature: undefined __cdecl FUN_00469170(LPCSTR param_1, byte * param_2)
 * body: 00469170-004691d3;004691d7-004691f9
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004691d4-004691d6
 */

void __cdecl FUN_00469170(LPCSTR param_1,byte *param_2)

{
  byte bVar1;
  int iVar2;
  char *pcVar3;
  byte *pbVar4;
  byte local_40 [64];
  
  iVar2 = FUN_00449090(&DAT_00755308,(byte *)s_System_Settings_005fcfdc);
  pcVar3 = *(char **)(iVar2 + 4);
  if (pcVar3 == (char *)0x0) {
    pcVar3 = &DAT_005c9368;
  }
  set_ini_filename(pcVar3);
  read_ini_string_setting(s_3D_Anims_005fcfec,param_1,(LPSTR)local_40,0x3f);
  iVar2 = -1;
  pbVar4 = local_40;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    bVar1 = *pbVar4;
    pbVar4 = pbVar4 + 1;
  } while (bVar1 != 0);
  if (iVar2 == -2) {
                    /* WARNING: Subroutine does not return */
    Fatal((byte *)s__s___d__Couldn_t_find_filename_f_005fd018);
  }
  FUN_00448da0(&DAT_00755308,local_40,param_2);
  FUN_00468ef0(param_2);
  return;
}


