
/* ==== FUN_004496d0 @ 004496d0 ==== 
 * signature: undefined __stdcall FUN_004496d0(void)
 * body: 004496d0-00449705
 */

void FUN_004496d0(void)

{
  int iVar1;
  char *pcVar2;
  
  iVar1 = FUN_00449090(&DAT_00755308,(byte *)s_Game_Settings_005f4e4c);
  pcVar2 = *(char **)(iVar1 + 4);
  if (pcVar2 == (char *)0x0) {
    pcVar2 = &DAT_005c9368;
  }
  FUN_004d8ec0(pcVar2);
  FUN_004d9030(s_PLAYER_005f4e68,s_finished_005f4e5c,0);
  return;
}


