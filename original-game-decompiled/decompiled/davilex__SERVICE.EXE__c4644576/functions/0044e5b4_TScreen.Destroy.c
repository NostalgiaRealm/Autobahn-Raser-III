
/* ==== TScreen.Destroy @ 0044e5b4 ==== 
 * signature: undefined __register TScreen.Destroy(int * param_1, char param_2)
 * body: 0044e5b4-0044e658
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TScreen_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  int *piVar2;
  byte extraout_DL;
  int iVar3;
  int iVar4;
  
  piVar1 = FUN_0040355c(param_1,param_2);
  FUN_004031bc((int *)piVar1[0x1d]);
  FUN_004031bc((int *)piVar1[0x1f]);
  FUN_004031bc((int *)piVar1[0x1e]);
  FUN_004031bc((int *)piVar1[0x12]);
  FUN_004031bc((int *)piVar1[0x11]);
  FUN_004031bc((int *)piVar1[0x10]);
  FUN_004031bc((int *)piVar1[9]);
  FUN_004031bc((int *)piVar1[10]);
  FUN_004031bc((int *)piVar1[0x1c]);
  if ((piVar1[0x13] != 0) && (iVar3 = *(int *)(piVar1[0x13] + 8), -1 < iVar3 + -1)) {
    iVar4 = 0;
    do {
      piVar2 = (int *)FUN_004125c0((undefined4 *)piVar1[0x13],iVar4);
      FUN_004031bc(piVar2);
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  FUN_004031bc((int *)piVar1[0x13]);
  FUN_0044e834((int)piVar1);
  TComponent_Destroy(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_0040354c(piVar1);
  }
  return;
}


