
/* ==== FUN_0044a530 @ 0044a530 ==== 
 * signature: undefined __stdcall FUN_0044a530(void)
 * body: 0044a530-0044a568
 */

void FUN_0044a530(void)

{
  int iVar1;
  char *pcVar2;
  
  iVar1 = FUN_00449090(&DAT_00755308,(byte *)s_Game_Settings_005f58ec);
  pcVar2 = *(char **)(iVar1 + 4);
  if (pcVar2 == (char *)0x0) {
    pcVar2 = &DAT_005c9368;
  }
  FUN_004d8ec0(pcVar2);
  DAT_007566b0 = FUN_004d9090(s_OPTIONS_005f5904,s_filter_005f58fc);
  return;
}


