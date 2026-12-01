
/* ==== TListColumn.Destroy @ 004a0934 ==== 
 * signature: undefined TListColumn.Destroy(void)
 * body: 004a0934-004a0980
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TListColumn_Destroy(int *param_1,char param_2)

{
  bool bVar1;
  int *piVar2;
  WPARAM WVar3;
  HWND pHVar4;
  byte extraout_DL;
  
  piVar2 = FUN_004035c0(param_1,param_2);
  bVar1 = FUN_00437694(*(int *)(piVar2[1] + 0x18));
  if (bVar1) {
    WVar3 = FUN_00412860((int)piVar2);
    pHVar4 = (HWND)FUN_0043726c(*(int **)(piVar2[1] + 0x18));
    FUN_0042346c(pHVar4,WVar3);
  }
  TCollectionItem_Destroy(piVar2,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004035b0(piVar2);
  }
  return;
}


