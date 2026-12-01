
/* ==== TListItem.Destroy @ 004a9c10 ==== 
 * signature: undefined TListItem.Destroy(void)
 * body: 004a9c10-004a9c7b
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TListItem_Destroy(int *param_1,char param_2)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  WPARAM WVar4;
  HWND pHVar5;
  byte extraout_DL;
  
  piVar2 = FUN_0040355c(param_1,param_2);
  *(undefined1 *)(piVar2 + 10) = 1;
  if (piVar2 == *(int **)(*(int *)(piVar2[1] + 4) + 0x250)) {
    *(undefined4 *)(*(int *)(piVar2[1] + 4) + 0x250) = 0;
  }
  iVar3 = FUN_004a9c7c((int)piVar2);
  bVar1 = FUN_004389b0(iVar3);
  if (bVar1) {
    WVar4 = FUN_004aa170((int)piVar2);
    pHVar5 = (HWND)FUN_004a9ca8((int)piVar2);
    FUN_004236f0(pHVar5,WVar4);
  }
  FUN_004031bc((int *)piVar2[2]);
  TPersistent_Destroy(piVar2,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_0040354c(piVar2);
  }
  return;
}


