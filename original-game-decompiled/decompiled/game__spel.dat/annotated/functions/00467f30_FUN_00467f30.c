
/* ==== FUN_00467f30 @ 00467f30 ==== 
 * signature: undefined __stdcall FUN_00467f30(byte * param_1, byte * param_2)
 * body: 00467f30-00467ff6;00467ffa-00468071;00468075-004680a6;004680aa-0046815b
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00467ff7-00467ff9 00468072-00468074 004680a7-004680a9
 */

void FUN_00467f30(byte *param_1,byte *param_2)

{
  char cVar1;
  byte bVar2;
  bool bVar3;
  undefined4 *this;
  int iVar4;
  char *pcVar5;
  void *in_ECX;
  int iVar6;
  int iVar7;
  int iVar8;
  byte *pbVar9;
  int local_160;
  CHAR local_150 [8];
  CHAR aCStack_148 [8];
  CHAR local_140 [64];
  byte abStack_100 [64];
  char acStack_c0 [64];
  byte abStack_80 [128];
  
  this = FUN_00499ec0();
  FUN_00448da0(&DAT_00755308,param_1,param_2);
  iVar4 = FUN_00449090(&DAT_00755308,param_2);
  pcVar5 = *(char **)(iVar4 + 4);
  if (pcVar5 == (char *)0x0) {
    pcVar5 = &DAT_005c9368;
  }
  set_ini_filename(pcVar5);
  iVar4 = read_ini_value_setting(s_CONFIG_005fcb28,s_COUNT_005fcb20);
  local_160 = 0;
  if (0 < iVar4) {
    do {
      FUN_005a7df9(local_150,&DAT_005fcb30);
      read_ini_string_setting(s_CONFIG_005fcb34,local_150,local_140,0x3f);
      iVar6 = -1;
      pcVar5 = local_140;
      do {
        if (iVar6 == 0) break;
        iVar6 = iVar6 + -1;
        cVar1 = *pcVar5;
        pcVar5 = pcVar5 + 1;
      } while (cVar1 != '\0');
      if (iVar6 == -2) {
                    /* WARNING: Subroutine does not return */
        Fatal((byte *)s__s___d__Couldn_t_find_animation_n_005fcb5c);
      }
      iVar6 = read_ini_value_setting(local_140,s_COUNT_005fcba0);
      iVar8 = 0;
      if (0 < iVar6) {
        do {
          FUN_005a7df9(aCStack_148,&DAT_005fcba8);
          read_ini_string_setting(local_140,aCStack_148,(LPSTR)abStack_80,0x7f);
          iVar7 = -1;
          pbVar9 = abStack_80;
          do {
            if (iVar7 == 0) break;
            iVar7 = iVar7 + -1;
            bVar2 = *pbVar9;
            pbVar9 = pbVar9 + 1;
          } while (bVar2 != 0);
          if (iVar7 == -2) {
                    /* WARNING: Subroutine does not return */
            Fatal((byte *)s__s___d__Couldn_t_find_frame__d_f_005fcbcc);
          }
          iVar7 = get_ini_arguments_online(abStack_80,(uint *)0x0);
          if (iVar7 != 2) {
                    /* WARNING: Subroutine does not return */
            Fatal((byte *)s__s___d__Illegal_number_of_argume_005fcc28);
          }
          FUN_004d92d0(0,acStack_c0,0x40);
          FUN_004d92d0(1,(char *)abStack_100,0x40);
          bVar3 = FUN_00468920(acStack_c0);
          if (!bVar3) {
            FUN_00467ce0(in_ECX,acStack_c0,(char *)param_1);
          }
          FUN_00467e90(abStack_100);
          bVar3 = FUN_00468920((LPCSTR)abStack_100);
          if (bVar3) {
            FUN_0049a8a0(this,(char *)abStack_100);
          }
          else {
            FUN_00467b40(in_ECX,(char *)abStack_100,(char *)param_1);
          }
          iVar8 = iVar8 + 1;
        } while (iVar8 < iVar6);
      }
      local_160 = local_160 + 1;
    } while (local_160 < iVar4);
  }
  return;
}


