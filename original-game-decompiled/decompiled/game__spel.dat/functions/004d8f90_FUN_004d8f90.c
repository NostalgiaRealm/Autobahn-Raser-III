
/* ==== FUN_004d8f90 @ 004d8f90 ==== 
 * signature: undefined __cdecl FUN_004d8f90(char * param_1)
 * body: 004d8f90-004d8fc6;004d8fca-004d8fe9
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004d8fc7-004d8fc9
 */

void __cdecl FUN_004d8f90(char *param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  
  iVar2 = -1;
  pcVar4 = param_1;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  if (iVar2 != -2) {
    uVar3 = 0xffffffff;
    pcVar4 = param_1;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    if (~uVar3 - 1 < 0x12d) {
      _strncpy((char *)&DAT_0079b4a0,param_1,299);
      DAT_0079b5cc = 1;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__set_ini_filename___s__d____file_006093c0);
}


