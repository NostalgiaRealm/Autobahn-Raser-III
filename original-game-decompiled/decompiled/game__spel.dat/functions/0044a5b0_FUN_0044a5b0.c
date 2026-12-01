
/* ==== FUN_0044a5b0 @ 0044a5b0 ==== 
 * signature: undefined __stdcall FUN_0044a5b0(void)
 * body: 0044a5b0-0044a5e8
 */

void FUN_0044a5b0(void)

{
  int iVar1;
  char *pcVar2;
  
  iVar1 = FUN_00449090(&DAT_00755308,(byte *)s_Game_Settings_005f5928);
  pcVar2 = *(char **)(iVar1 + 4);
  if (pcVar2 == (char *)0x0) {
    pcVar2 = &DAT_005c9368;
  }
  FUN_004d8ec0(pcVar2);
  DAT_00756684 = FUN_004d9090(s_OPTIONS_005f5944,s_difficulty_005f5938);
  return;
}


