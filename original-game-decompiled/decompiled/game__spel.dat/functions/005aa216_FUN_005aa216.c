
/* ==== FUN_005aa216 @ 005aa216 ==== 
 * signature: char * __cdecl FUN_005aa216(int param_1)
 * body: 005aa216-005aa2d5
 */

char * __cdecl FUN_005aa216(int param_1)

{
  uint uVar1;
  char *pcVar2;
  int iVar3;
  short *psVar4;
  
  uVar1 = *(uint *)(param_1 + 0xc);
  if ((uVar1 & 0x100) == 0) {
    if ((uVar1 & 3) == 0) {
      if ((uVar1 & 0xc) == 0) {
        if ((uVar1 & 0x10) == 0) {
          pcVar2 = &DAT_00622cf8 + (uint)*(ushort *)(param_1 + 8) * 8;
        }
        else {
          pcVar2 = &DAT_00622cfa + (uint)*(ushort *)(param_1 + 8) * 8;
        }
      }
      else {
        pcVar2 = &DAT_00622cfc + (uint)*(ushort *)(param_1 + 8) * 8;
      }
    }
    else {
      pcVar2 = &DAT_00622cfe + (uint)*(ushort *)(param_1 + 8) * 8;
    }
    if (((*pcVar2 != '\0') && (*pcVar2 != -0x20)) || (pcVar2[1] == '\0')) {
      pcVar2 = (char *)0x0;
    }
  }
  else {
    pcVar2 = (char *)0x0;
    iVar3 = 0;
    psVar4 = &DAT_00622c80;
    do {
      if (*psVar4 == *(short *)(param_1 + 8)) {
        if ((uVar1 & 3) != 0) {
          return (char *)(iVar3 * 10 + 0x622c88);
        }
        if ((uVar1 & 0xc) != 0) {
          return (char *)(iVar3 * 10 + 0x622c86);
        }
        if ((uVar1 & 0x10) != 0) {
          return (char *)(iVar3 * 10 + 0x622c84);
        }
        return (char *)(iVar3 * 10 + 0x622c82);
      }
      psVar4 = psVar4 + 5;
      iVar3 = iVar3 + 1;
    } while ((int)psVar4 < 0x622cf8);
  }
  return pcVar2;
}


