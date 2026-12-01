
/* ==== FUN_00468ef0 @ 00468ef0 ==== 
 * signature: undefined __cdecl FUN_00468ef0(byte * param_1)
 * body: 00468ef0-00468fba;00468fbe-0046906b;0046906f-004690b7;004690bb-00469168
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00468fbb-00468fbd 0046906c-0046906e 004690b8-004690ba
 */

void __cdecl FUN_00468ef0(byte *param_1)

{
  char cVar1;
  byte bVar2;
  undefined4 *this;
  int iVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  byte *pbVar8;
  int local_150;
  int iStack_148;
  CHAR local_140 [64];
  uint auStack_100 [16];
  CHAR local_c0 [64];
  byte abStack_80 [64];
  uint auStack_40 [16];
  
  this = FUN_00499ec0();
  iVar3 = FUN_00449090(&DAT_00755308,param_1);
  pcVar4 = *(char **)(iVar3 + 4);
  if (pcVar4 == (char *)0x0) {
    pcVar4 = &DAT_005c9368;
  }
  set_ini_filename(pcVar4);
  iVar3 = read_ini_value_setting(s_CONFIG_005fce50,s_COUNT_005fce48);
  local_150 = 0;
  if (0 < iVar3) {
    do {
      wsprintfA(local_c0,&DAT_005fce58,local_150);
      read_ini_string_setting(s_CONFIG_005fce5c,local_c0,local_140,0x40);
      iVar5 = -1;
      pcVar4 = local_140;
      do {
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      if (iVar5 == -2) {
        FUN_00449090(&DAT_00755308,param_1);
                    /* WARNING: Subroutine does not return */
        Fatal((byte *)s__s___d__Couldn_t_find_animation_n_005fce84);
      }
      iVar5 = read_ini_value_setting(local_140,s_COUNT_005fcec8);
      if (iVar5 != 0) {
        iStack_148 = FUN_004c2de0(&DAT_0076cee0,local_140,iVar5);
      }
      iVar7 = 0;
      if (0 < iVar5) {
        do {
          wsprintfA(local_c0,&DAT_005fced0,iVar7);
          read_ini_string_setting(local_140,local_c0,(LPSTR)abStack_80,0x40);
          iVar6 = -1;
          pbVar8 = abStack_80;
          do {
            if (iVar6 == 0) break;
            iVar6 = iVar6 + -1;
            bVar2 = *pbVar8;
            pbVar8 = pbVar8 + 1;
          } while (bVar2 != 0);
          if (iVar6 == -2) {
            FUN_00449090(&DAT_00755308,param_1);
                    /* WARNING: Subroutine does not return */
            Fatal((byte *)s__s___d__Couldn_t_find_frame__d_f_005fcef4);
          }
          iVar6 = get_ini_arguments_online(abStack_80,(uint *)0x0);
          if (iVar6 != 2) {
            FUN_00449090(&DAT_00755308,param_1);
                    /* WARNING: Subroutine does not return */
            Fatal((byte *)s__s___d__Illegal_number_of_argume_005fcf50);
          }
          FUN_004d92d0(0,(char *)auStack_40,0x40);
          FUN_004d92d0(1,(char *)auStack_100,0x40);
          FUN_00449090(&DAT_00755308,param_1);
          FUN_004d9360((byte *)s_File__s__Animation__s__Adding_fr_005fcf98);
          pcVar4 = (char *)FUN_0049add0(this,(byte *)auStack_100);
          FUN_004c31d0(&DAT_0076cee0,iStack_148,auStack_40,auStack_100,pcVar4);
          iVar7 = iVar7 + 1;
        } while (iVar7 < iVar5);
      }
      local_150 = local_150 + 1;
    } while (local_150 < iVar3);
  }
  return;
}


