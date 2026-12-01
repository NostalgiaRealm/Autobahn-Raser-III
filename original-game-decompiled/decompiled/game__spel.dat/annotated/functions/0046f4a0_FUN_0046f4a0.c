
/* ==== FUN_0046f4a0 @ 0046f4a0 ==== 
 * signature: undefined __thiscall FUN_0046f4a0(void * this, undefined1 * param_1, byte * param_2)
 * body: 0046f4a0-0046f508
 */

void __thiscall FUN_0046f4a0(void *this,undefined1 *param_1,byte *param_2)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  
  FUN_00448da0(&DAT_00755308,(byte *)s_GAME_INI_005fe09c,(byte *)s_Game_Settings_005fe08c);
  iVar1 = FUN_00449090(&DAT_00755308,(byte *)s_Game_Settings_005fe0a8);
  pcVar2 = *(char **)(iVar1 + 4);
  if (pcVar2 == (char *)0x0) {
    pcVar2 = &DAT_005c9368;
  }
  set_ini_filename(pcVar2);
  uVar3 = read_ini_value_setting(s_Input_005fe0c0,s_DEVICE_005fe0b8);
  FUN_0046f370(this,uVar3);
  uVar3 = read_ini_value_setting(s_Input_005fe0d4,s_SENSITIVITY_005fe0c8);
  *(undefined4 *)((int)this + 0x24) = uVar3;
  return;
}


