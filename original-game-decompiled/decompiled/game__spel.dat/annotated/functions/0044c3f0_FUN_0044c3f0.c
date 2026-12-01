
/* ==== FUN_0044c3f0 @ 0044c3f0 ==== 
 * signature: undefined __cdecl FUN_0044c3f0(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 0044c3f0-0044c49a
 */

void __cdecl FUN_0044c3f0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  char *pcVar2;
  
  FUN_00448a10(0,(&DAT_007553c8)[DAT_00756648 * 0x25] * 1000,0);
  iVar1 = FUN_00449090(&DAT_00755308,(byte *)s_Game_Settings_005f6d10);
  pcVar2 = *(char **)(iVar1 + 4);
  if (pcVar2 == (char *)0x0) {
    pcVar2 = &DAT_005c9368;
  }
  set_ini_filename(pcVar2);
  DAT_005f9894 = read_ini_value_setting(s_PLAYER_005f6d34,s_checkpoint_speed_005f6d20);
  if (DAT_005f9894 < 1) {
    DAT_005f9894 = 0x32;
  }
  iVar1 = read_ini_value_setting(s_PLAYER_005f6d50,s_checkpoint_value_005f6d3c);
  DAT_00757d3c = iVar1 * DAT_005f9894;
  if (DAT_00757d3c < 1) {
    DAT_00757d3c = 5000;
  }
  FUN_00448a10(0xb,DAT_00757d3c,1);
  return;
}


