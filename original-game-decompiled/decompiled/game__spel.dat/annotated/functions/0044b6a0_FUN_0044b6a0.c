
/* ==== FUN_0044b6a0 @ 0044b6a0 ==== 
 * signature: undefined __stdcall FUN_0044b6a0(void)
 * body: 0044b6a0-0044b99f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0044b6a0(void)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  uint *puVar4;
  char *pcVar5;
  CHAR local_428 [32];
  CHAR local_408 [1028];
  
  FUN_004d9360((byte *)s_Entry_write_player_info_005f65d4);
  iVar1 = FUN_00449090(&DAT_00755308,(byte *)s_Game_Settings_005f65f0);
  pcVar2 = *(char **)(iVar1 + 4);
  if (pcVar2 == (char *)0x0) {
    pcVar2 = &DAT_005c9368;
  }
  set_ini_filename(pcVar2);
  write_ini_value_setting(s_PLAYER_005f660c,s_finished_005f6600,DAT_00756848);
  iVar1 = 0;
  if (0 < (int)DAT_007566a8) {
    puVar4 = &DAT_00756bf0;
    do {
      iVar1 = iVar1 + 1;
      FUN_005a7df9(local_428,(byte *)s_lap__d_time_005f6614);
      write_ini_value_setting(s_PLAYER_005f6620,local_428,*puVar4);
      puVar4 = puVar4 + 1;
    } while (iVar1 < (int)DAT_007566a8);
  }
  write_ini_value_setting(s_PLAYER_005f6634,s_lapcount_005f6628,DAT_007566a8);
  FUN_00450770(DAT_00757d3c / DAT_005f9894);
  iVar1 = FUN_00448870(0xb);
  if (iVar1 != 0) {
    pcVar5 = s_out_of_time_005f6650;
    pcVar2 = s_PLAYER_005f665c;
  }
  else {
    pcVar5 = s_out_of_time_005f663c;
    pcVar2 = s_PLAYER_005f6648;
  }
  write_ini_value_setting(pcVar2,pcVar5,(uint)(iVar1 == 0));
  iVar1 = FUN_00427070(&DAT_0062e210,DAT_00756808);
  iVar1 = FUN_00425410(iVar1);
  if (iVar1 < 1000) {
    pcVar5 = s_total_loss_005f6678;
    pcVar2 = s_PLAYER_005f6684;
  }
  else {
    pcVar5 = s_total_loss_005f6664;
    pcVar2 = s_PLAYER_005f6670;
  }
  write_ini_value_setting(pcVar2,pcVar5,(uint)(iVar1 >= 1000));
  if (DAT_00756848 != 0) {
    uVar3 = FUN_004507b0();
    write_ini_value_setting(s_PLAYER_005f6694,s_money_005f668c,uVar3);
    uVar3 = FUN_004505e0();
    write_ini_value_setting(s_PLAYER_005f66ac,s_turbo_amount_005f669c,uVar3);
    uVar3 = FUN_00450760();
    write_ini_value_setting(s_PLAYER_005f66c0,s_radarbonus_005f66b4,uVar3);
    uVar3 = FUN_00450790();
    write_ini_value_setting(s_PLAYER_005f66dc,s_checkpoint_money_005f66c8,uVar3);
    uVar3 = FUN_004508f0();
    write_ini_value_setting(s_PLAYER_005f66ec,s_damage_005f66e4,uVar3);
    write_ini_value_setting(s_PLAYER_005f6700,s_tracktime_005f66f4,DAT_00756850);
    write_ini_value_setting(s_PLAYER_005f6714,s_position_005f6708,DAT_00756854);
    FUN_005a7df9(local_428,(byte *)s_DAMAGE_MESH_005f671c);
    FUN_005a7df9(local_408,(byte *)s__d__d__d__d__d__d__d__d_005f6728);
    write_ini_string_setting(s_PLAYER_005f6740,local_428,local_408);
    FUN_005a7df9(local_428,(byte *)s_DAMAGE_VALUE_005f6748);
    FUN_005a7df9(local_408,(byte *)s__f__f__f__f__f__f__f__f_005f6758);
    write_ini_string_setting(s_PLAYER_005f6770,local_428,local_408);
    iVar1 = FUN_00427070(&DAT_0062e210,DAT_00756808);
    uVar3 = FUN_00425410(iVar1);
    write_ini_value_setting(s_PLAYER_005f6780,s_damage_005f6778,uVar3);
  }
  return;
}


