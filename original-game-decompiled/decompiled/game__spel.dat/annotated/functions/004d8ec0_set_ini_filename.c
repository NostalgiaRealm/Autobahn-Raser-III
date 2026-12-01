
/* ==== set_ini_filename @ 004d8ec0 ==== 
 * signature: undefined __cdecl set_ini_filename(char * param_1)
 * body: 004d8ec0-004d8ef4;004d8ef8-004d8f86
 * note: ANALYST: Name appears in this function's own error string. [confidence: confirmed] [evidence: string '(set_ini_filename) %s(%d) : filename has incorrect lenght.'; string re-checked in Autobahn strings.csv references 2026-12-01; carried over from A2 Racer 4 0x004c3b60 by function start, exact]
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004d8ef5-004d8ef7
 */

/* ANALYST: Name appears in this function's own error string. [confidence: confirmed] [evidence:
   string '(set_ini_filename) %s(%d) : filename has incorrect lenght.'; string re-checked in
   Autobahn strings.csv references 2026-12-01; carried over from A2 Racer 4 0x004c3b60 by function
   start, exact] */

void __cdecl set_ini_filename(char *param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  
  iVar2 = -1;
  pcVar5 = param_1;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  if (iVar2 != -2) {
    uVar3 = 0xffffffff;
    pcVar5 = param_1;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    if (~uVar3 - 1 < 0x10) {
      FUN_005ba47e(&DAT_0079b4a0,0x118);
      uVar3 = 0xffffffff;
      pcVar5 = (char *)&DAT_0079b4a0;
      do {
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        cVar1 = *pcVar5;
        pcVar5 = pcVar5 + 1;
      } while (cVar1 != '\0');
      if ((&DAT_0079b49e)[~uVar3] != '\\') {
        uVar3 = 0xffffffff;
        pcVar5 = &DAT_006093bc;
        do {
          pcVar7 = pcVar5;
          if (uVar3 == 0) break;
          uVar3 = uVar3 - 1;
          pcVar7 = pcVar5 + 1;
          cVar1 = *pcVar5;
          pcVar5 = pcVar7;
        } while (cVar1 != '\0');
        uVar3 = ~uVar3;
        iVar2 = -1;
        pcVar5 = (char *)&DAT_0079b4a0;
        do {
          pcVar6 = pcVar5;
          if (iVar2 == 0) break;
          iVar2 = iVar2 + -1;
          pcVar6 = pcVar5 + 1;
          cVar1 = *pcVar5;
          pcVar5 = pcVar6;
        } while (cVar1 != '\0');
        pcVar5 = pcVar7 + -uVar3;
        pcVar7 = pcVar6 + -1;
        for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
          *(undefined4 *)pcVar7 = *(undefined4 *)pcVar5;
          pcVar5 = pcVar5 + 4;
          pcVar7 = pcVar7 + 4;
        }
        for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
          *pcVar7 = *pcVar5;
          pcVar5 = pcVar5 + 1;
          pcVar7 = pcVar7 + 1;
        }
      }
      uVar3 = 0xffffffff;
      do {
        pcVar5 = param_1;
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        pcVar5 = param_1 + 1;
        cVar1 = *param_1;
        param_1 = pcVar5;
      } while (cVar1 != '\0');
      uVar3 = ~uVar3;
      iVar2 = -1;
      pcVar7 = (char *)&DAT_0079b4a0;
      do {
        pcVar6 = pcVar7;
        if (iVar2 == 0) break;
        iVar2 = iVar2 + -1;
        pcVar6 = pcVar7 + 1;
        cVar1 = *pcVar7;
        pcVar7 = pcVar6;
      } while (cVar1 != '\0');
      pcVar5 = pcVar5 + -uVar3;
      pcVar7 = pcVar6 + -1;
      for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *(undefined4 *)pcVar7 = *(undefined4 *)pcVar5;
        pcVar5 = pcVar5 + 4;
        pcVar7 = pcVar7 + 4;
      }
      for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
        *pcVar7 = *pcVar5;
        pcVar5 = pcVar5 + 1;
        pcVar7 = pcVar7 + 1;
      }
      DAT_0079b5cc = 1;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  Fatal((byte *)s__set_ini_filename___s__d____file_006093c0);
}


