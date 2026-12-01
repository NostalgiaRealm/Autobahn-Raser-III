
/* ==== FUN_0044c0d0 @ 0044c0d0 ==== 
 * signature: undefined __stdcall FUN_0044c0d0(void)
 * body: 0044c0d0-0044c14e;0044c152-0044c1e5;0044c1e9-0044c1ea
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0044c14f-0044c151 0044c1e6-0044c1e8
 */

void FUN_0044c0d0(void)

{
  int iVar1;
  char *pcVar2;
  
  FUN_004d9360((byte *)s_set_game_render_states_005f6c60);
  if (DAT_00756680 == 0) {
    if (DAT_007962b5 == 7) goto LAB_0044c152;
    DAT_007962b5 = 7;
    iVar1 = (**(code **)(*DAT_00796264 + 0x5c))(DAT_00796264,0x15,7);
  }
  else {
    if (DAT_007962b5 == 2) goto LAB_0044c152;
    DAT_007962b5 = 2;
    iVar1 = (**(code **)(*DAT_00796264 + 0x5c))(DAT_00796264,0x15,2);
  }
  if (iVar1 != 0) {
    FUN_004c9c40(iVar1);
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d_____BLENDING__error_settin_005f1934);
  }
LAB_0044c152:
  iVar1 = FUN_00449090(&DAT_00755308,(byte *)s_Game_Settings_005f6c78);
  pcVar2 = *(char **)(iVar1 + 4);
  if (pcVar2 == (char *)0x0) {
    pcVar2 = &DAT_005c9368;
  }
  FUN_004d8ec0(pcVar2);
  iVar1 = FUN_004d9090(s_OPTIONS_005f6c90,s_FILTER_005f6c88);
  if (iVar1 == 2) {
    if (DAT_00756680 == 0) {
      return;
    }
    iVar1 = 1;
  }
  else {
    iVar1 = 0;
  }
  FUN_004caee0(&DAT_00796008,iVar1);
  if ((DAT_00756680 != 0) && (DAT_007962d1 != 2)) {
    DAT_007962d1 = 2;
    iVar1 = (**(code **)(*DAT_00796264 + 0x5c))(DAT_00796264,9,2);
    if (iVar1 != 0) {
      FUN_004c9c40(iVar1);
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d_____SHADE_MODE__error_sett_005f710c);
    }
  }
  return;
}


