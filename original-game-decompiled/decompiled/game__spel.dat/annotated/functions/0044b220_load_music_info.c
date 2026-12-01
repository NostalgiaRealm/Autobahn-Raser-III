
/* ==== load_music_info @ 0044b220 ==== 
 * signature: undefined __stdcall load_music_info(void)
 * body: 0044b220-0044b285;0044b28e-0044b2e9;0044b2ed-0044b350
 * note: ANALYST: Name appears in this function's own error string. [confidence: confirmed] [evidence: string '(load_music_info) %s(%d) : No valid ini settings for music %d'; string re-checked in Autobahn strings.csv references 2026-12-01; carried over from A2 Racer 4 0x0044ad40 by function start, exact]
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0044b286-0044b28d 0044b2ea-0044b2ec
 */

/* ANALYST: Name appears in this function's own error string. [confidence: confirmed] [evidence:
   string '(load_music_info) %s(%d) : No valid ini settings for music %d'; string re-checked in
   Autobahn strings.csv references 2026-12-01; carried over from A2 Racer 4 0x0044ad40 by function
   start, exact] */

void load_music_info(void)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
  CHAR aCStack_38 [4];
  CHAR aCStack_34 [52];
  
  FUN_004d9360((byte *)s_load_music_info_005f6390);
  iVar2 = FUN_00449090(&DAT_00755308,(byte *)s_System_Settings_005f63a4);
  pcVar3 = *(char **)(iVar2 + 4);
  if (pcVar3 == (char *)0x0) {
    pcVar3 = &DAT_005c9368;
  }
  set_ini_filename(pcVar3);
  DAT_00756494 = read_ini_value_setting(s_MUSIC_005f63bc,s_COUNT_005f63b4);
  if ((DAT_00756494 < 1) || (0x1e < DAT_00756494)) {
                    /* WARNING: Subroutine does not return */
    Fatal((byte *)s__load_music_info___s__d____Inval_005f63e4);
  }
  iVar2 = 0;
  if (0 < DAT_00756494) {
    pcVar3 = &DAT_00756498;
    do {
      FUN_005a7df9(aCStack_38,&DAT_005f6418);
      read_ini_string_setting(s_MUSIC_005f641c,aCStack_38,aCStack_34,0x31);
      iVar4 = -1;
      pcVar5 = aCStack_34;
      do {
        if (iVar4 == 0) break;
        iVar4 = iVar4 + -1;
        cVar1 = *pcVar5;
        pcVar5 = pcVar5 + 1;
      } while (cVar1 != '\0');
      if (iVar4 == -2) {
                    /* WARNING: Subroutine does not return */
        Fatal((byte *)s__load_music_info___s__d____No_va_005f6444);
      }
      _strncpy(pcVar3,aCStack_34,0xd);
      iVar2 = iVar2 + 1;
      pcVar3 = pcVar3 + 0xe;
    } while (iVar2 < DAT_00756494);
  }
  iVar2 = read_ini_value_setting(s_MUSIC_005f648c,&DAT_005f6484);
  DAT_0075663c = iVar2 + 1;
  if ((int)DAT_0075663c < 0) {
    DAT_0075663c = 0;
  }
  if (DAT_00756494 <= (int)DAT_0075663c) {
    DAT_0075663c = 0;
  }
  write_ini_value_setting(s_MUSIC_005f649c,&DAT_005f6494,DAT_0075663c);
  return;
}


