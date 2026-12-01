
/* ==== TListColumn.Destroy @ 004a9168 ==== 
 * signature: undefined TListColumn.Destroy(void)
 * body: 004a9168-004a91c1
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TListColumn_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  bool bVar2;
  int *piVar3;
  WPARAM WVar4;
  HWND pHVar5;
  byte extraout_DL;
  
  piVar3 = FUN_0040355c(param_1,param_2);
  piVar1 = (int *)piVar3[1];
  bVar2 = FUN_004389b0(piVar1[6]);
  if (bVar2) {
    WVar4 = FUN_00412e00((int)piVar3);
    pHVar5 = (HWND)FUN_004386b4(*(int **)(piVar3[1] + 0x18));
    FUN_00423810(pHVar5,WVar4);
  }
  TCollectionItem_Destroy(piVar3,extraout_DL & 0xfc);
  FUN_004a96a4(piVar1);
  if ('\0' < (char)extraout_DL) {
    FUN_0040354c(piVar3);
  }
  return;
}


