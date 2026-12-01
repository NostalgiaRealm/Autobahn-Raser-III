
/* ==== FUN_0044a6d0 @ 0044a6d0 ==== 
 * signature: undefined __stdcall FUN_0044a6d0(void)
 * body: 0044a6d0-0044a708
 */

void FUN_0044a6d0(void)

{
  int iVar1;
  char *pcVar2;
  
  iVar1 = FUN_00449090(&DAT_00755308,(byte *)s_Game_Settings_005f59ec);
  pcVar2 = *(char **)(iVar1 + 4);
  if (pcVar2 == (char *)0x0) {
    pcVar2 = &DAT_005c9368;
  }
  FUN_004d8ec0(pcVar2);
  DAT_00756678 = FUN_004d9090(s_OPTIONS_005f5a08,s_texturecopy_005f59fc);
  return;
}


