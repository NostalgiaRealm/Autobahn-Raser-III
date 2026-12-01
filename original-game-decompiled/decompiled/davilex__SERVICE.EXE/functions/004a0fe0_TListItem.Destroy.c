
/* ==== TListItem.Destroy @ 004a0fe0 ==== 
 * signature: undefined TListItem.Destroy(void)
 * body: 004a0fe0-004a104b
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
  
  piVar2 = FUN_004035c0(param_1,param_2);
  *(undefined1 *)(piVar2 + 10) = 1;
  if (piVar2 == *(int **)(*(int *)(piVar2[1] + 4) + 0x24c)) {
    *(undefined4 *)(*(int *)(piVar2[1] + 4) + 0x24c) = 0;
  }
  iVar3 = FUN_004a104c((int)piVar2);
  bVar1 = FUN_00437694(iVar3);
  if (bVar1) {
    WVar4 = FUN_004a156c((int)piVar2);
    pHVar5 = (HWND)FUN_004a1078((int)piVar2);
    FUN_0042334c(pHVar5,WVar4);
  }
  FUN_00403220((int *)piVar2[2]);
  TPersistent_Destroy(piVar2,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004035b0(piVar2);
  }
  return;
}


