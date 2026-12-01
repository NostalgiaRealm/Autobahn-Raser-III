
/* ==== FUN_0043d7b0 @ 0043d7b0 ==== 
 * signature: undefined __stdcall FUN_0043d7b0(void)
 * body: 0043d7b0-0043d887;0043d88b-0043d8de
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0043d888-0043d88a
 */

void FUN_0043d7b0(void)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  
  if (DAT_00756680 != 0) {
    iVar1 = FUN_004c3d80(&DAT_0076cee0,&DAT_005f190c);
    iVar1 = *(int *)(**(int **)(DAT_00795f18 + iVar1 * 9 + 4) * 0x10 + DAT_00795ed0);
    FUN_004c3d80(&DAT_0076cee0,&DAT_005f1910);
    FUN_0043d620(iVar1);
    if (DAT_00756690 != 0) {
      uVar2 = FUN_005a7c65();
      if ((uVar2 & 1) != 0) {
        if (DAT_00756690 != 2) {
          if (DAT_007962b5 != 7) {
            DAT_007962b5 = 7;
            iVar1 = (**(code **)(*DAT_00796264 + 0x5c))(DAT_00796264,0x15,7);
            if (iVar1 != 0) {
              FUN_004c9c40(iVar1);
                    /* WARNING: Subroutine does not return */
              Fatal((byte *)s__s__d_____BLENDING__error_settin_005f1934);
            }
          }
          iVar1 = FUN_00449090(&DAT_00755308,(byte *)s_Game_Settings_005f1914);
          pcVar3 = *(char **)(iVar1 + 4);
          if (pcVar3 == (char *)0x0) {
            pcVar3 = &DAT_005c9368;
          }
          set_ini_filename(pcVar3);
          iVar1 = read_ini_value_setting(s_options_005f192c,s_FILTER_005f1924);
          if (iVar1 == 2) {
            FUN_004caee0(&DAT_00796008,1);
          }
        }
        FUN_00457520();
      }
    }
    DAT_0071ee78 = 1;
  }
  return;
}


