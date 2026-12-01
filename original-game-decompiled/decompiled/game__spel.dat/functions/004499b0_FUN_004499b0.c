
/* ==== FUN_004499b0 @ 004499b0 ==== 
 * signature: undefined __stdcall FUN_004499b0(void)
 * body: 004499b0-004499e8
 */

void FUN_004499b0(void)

{
  int iVar1;
  char *pcVar2;
  
  iVar1 = FUN_00449090(&DAT_00755308,(byte *)s_Game_Settings_005f4fa8);
  pcVar2 = *(char **)(iVar1 + 4);
  if (pcVar2 == (char *)0x0) {
    pcVar2 = &DAT_005c9368;
  }
  FUN_004d8ec0(pcVar2);
  DAT_00756708 = FUN_004d9090(s_league_005f4fc0,s_league_005f4fb8);
  return;
}


