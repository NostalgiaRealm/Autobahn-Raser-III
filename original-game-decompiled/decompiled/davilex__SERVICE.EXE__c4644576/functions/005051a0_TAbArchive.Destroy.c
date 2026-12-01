
/* ==== TAbArchive.Destroy @ 005051a0 ==== 
 * signature: undefined __register TAbArchive.Destroy(int * param_1, char param_2)
 * body: 005051a0-00505241
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TAbArchive_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  byte extraout_DL;
  
  piVar1 = FUN_0040355c(param_1,param_2);
  if (piVar1[9] != 0) {
    iVar2 = FUN_00505f0c((int)piVar1);
    if (0 < iVar2) {
      iVar2 = FUN_00505f0c((int)piVar1);
      iVar2 = iVar2 + -1;
      if (-1 < iVar2) {
        do {
          piVar3 = (int *)FUN_00505020(piVar1[9],iVar2);
          FUN_004031bc(piVar3);
          iVar2 = iVar2 + -1;
        } while (iVar2 != -1);
      }
    }
    FUN_00504e34(piVar1[9]);
    FUN_004031bc((int *)piVar1[9]);
    piVar1[9] = 0;
  }
  FUN_004031bc((int *)piVar1[0xe]);
  piVar1[0xe] = 0;
  if (*(char *)((int)piVar1 + 0x36) != '\0') {
    FUN_004031bc((int *)piVar1[0x10]);
    piVar1[0x10] = 0;
  }
  if ((int *)piVar1[0xc] != (int *)0x0) {
    FUN_004031bc((int *)piVar1[0xc]);
    piVar1[0xc] = 0;
  }
  TObject_Destroy(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_0040354c(piVar1);
  }
  return;
}


