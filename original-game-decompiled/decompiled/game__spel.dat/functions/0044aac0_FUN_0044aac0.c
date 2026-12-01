
/* ==== FUN_0044aac0 @ 0044aac0 ==== 
 * signature: undefined __stdcall FUN_0044aac0(void)
 * body: 0044aac0-0044ab05
 */

void FUN_0044aac0(void)

{
  int iVar1;
  char *pcVar2;
  
  FUN_004d9360((byte *)s_set_starting_chunk_005f5df4);
  iVar1 = FUN_00449090(&DAT_00755308,(byte *)s_Game_Settings_005f5e08);
  pcVar2 = *(char **)(iVar1 + 4);
  if (pcVar2 == (char *)0x0) {
    pcVar2 = &DAT_005c9368;
  }
  FUN_004d8ec0(pcVar2);
  DAT_0075665c = FUN_004d9090(s_OPTIONS_005f5e24,s_STARTCHUNK_005f5e18);
  return;
}


