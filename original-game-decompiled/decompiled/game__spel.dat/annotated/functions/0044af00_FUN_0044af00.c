
/* ==== FUN_0044af00 @ 0044af00 ==== 
 * signature: undefined __stdcall FUN_0044af00(void)
 * body: 0044af00-0044afac;0044afb0-0044b05f;0044b063-0044b089;0044b08d-0044b11c;0044b120-0044b146;0044b14a-0044b188
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0044afad-0044afaf 0044b060-0044b062 0044b08a-0044b08c 0044b11d-0044b11f 0044b147-0044b149
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0044af00(void)

{
  byte bVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  byte *pbVar7;
  float *pfVar8;
  CHAR aCStack_e8 [32];
  byte abStack_c8 [200];
  
  FUN_004d9360((byte *)s_Entry_load_player_info_005f5ff8);
  iVar2 = FUN_00449090(&DAT_00755308,(byte *)s_Game_Settings_005f6010);
  pcVar3 = *(char **)(iVar2 + 4);
  iVar2 = 0;
  if (pcVar3 == (char *)0x0) {
    pcVar3 = &DAT_005c9368;
  }
  set_ini_filename(pcVar3);
  uVar4 = read_ini_value_setting(s_PLAYER_005f6028,s_money_005f6020);
  FUN_004507c0(uVar4);
  FUN_00450740(0);
  FUN_00450770(0);
  uVar4 = read_ini_value_setting(s_PLAYER_005f6040,s_turbo_amount_005f6030);
  FUN_004505f0(uVar4);
  FUN_004d9360((byte *)s_set_game_playercar_005f6048);
  DAT_0075680c = read_ini_value_setting(s_PLAYER_005f6060,(LPCSTR)&PTR_LAB_00524142_1_005f605c);
  if ((DAT_0075680c < 0) || (10 < DAT_0075680c)) {
                    /* WARNING: Subroutine does not return */
    Fatal((byte *)s__set_player_info___s__d____Inval_005f6088);
  }
  DAT_007567e0 = read_ini_value_setting(s_PLAYER_005f60bc,s_copland_005f60b4);
  DAT_00756854 = DAT_0062d860;
  if (DAT_00756714 == 0) {
    DAT_00756854 = 0;
  }
  _DAT_005f7144 = read_ini_value_setting(s_PLAYER_005f60d4,s_RESETWAITTIME_005f60c4);
  FUN_005a7df9(aCStack_e8,(byte *)s_DAMAGE_MESH_005f60dc);
  read_ini_string_setting(s_PLAYER_005f60e8,aCStack_e8,(LPSTR)abStack_c8,199);
  FUN_004d9360((byte *)s_Buffer_read___s__005f60f0);
  iVar5 = -1;
  pbVar7 = abStack_c8;
  do {
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
    bVar1 = *pbVar7;
    pbVar7 = pbVar7 + 1;
  } while (bVar1 != 0);
  if (iVar5 == -2) {
                    /* WARNING: Subroutine does not return */
    Fatal((byte *)s__load_player_info___s__d____No_v_005f6124);
  }
  iVar5 = get_ini_arguments_online(abStack_c8,(uint *)0x0);
  if (iVar5 != 8) {
                    /* WARNING: Subroutine does not return */
    Fatal((byte *)s__load_player_info___s__d____Inva_005f6184);
  }
  iVar5 = 0;
  puVar6 = &DAT_007568c0;
  do {
    uVar4 = FUN_004d9280(iVar5);
    *puVar6 = uVar4;
    FUN_004d9280(iVar5);
    FUN_004d9360((byte *)s_Region__d__value__d__005f61d0);
    puVar6 = puVar6 + 1;
    iVar5 = iVar5 + 1;
  } while ((int)puVar6 < 0x7568e0);
  FUN_005a7df9(aCStack_e8,(byte *)s_DAMAGE_VALUE_005f61e8);
  read_ini_string_setting(s_PLAYER_005f61f8,aCStack_e8,(LPSTR)abStack_c8,199);
  FUN_004d9360((byte *)s_Buffer_read___s__005f6200);
  iVar5 = -1;
  pbVar7 = abStack_c8;
  do {
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
    bVar1 = *pbVar7;
    pbVar7 = pbVar7 + 1;
  } while (bVar1 != 0);
  if (iVar5 == -2) {
                    /* WARNING: Subroutine does not return */
    Fatal((byte *)s__load_player_info___s__d____No_v_005f6234);
  }
  iVar5 = get_ini_arguments_online(abStack_c8,(uint *)0x0);
  if (iVar5 != 8) {
                    /* WARNING: Subroutine does not return */
    Fatal((byte *)s__load_player_info___s__d____Inva_005f6294);
  }
  pfVar8 = (float *)&DAT_007568a0;
  do {
    iVar5 = FUN_004d9280(iVar2);
    *pfVar8 = (float)iVar5;
    FUN_004d9280(iVar2);
    FUN_004d9360((byte *)s_Region__d__value__f__005f62e0);
    pfVar8 = pfVar8 + 1;
    iVar2 = iVar2 + 1;
  } while ((int)pfVar8 < 0x7568c0);
  return;
}


