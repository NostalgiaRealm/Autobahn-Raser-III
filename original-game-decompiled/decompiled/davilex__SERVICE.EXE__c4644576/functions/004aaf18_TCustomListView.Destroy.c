
/* ==== TCustomListView.Destroy @ 004aaf18 ==== 
 * signature: undefined __register TCustomListView.Destroy(int * param_1, char param_2)
 * body: 004aaf18-004ab022
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TCustomListView_Destroy(int *param_1,char param_2)

{
  bool bVar1;
  int *piVar2;
  byte extraout_DL;
  
  piVar2 = FUN_0040355c(param_1,param_2);
  bVar1 = FUN_004389b0((int)piVar2);
  if (bVar1) {
    (**(code **)(*piVar2 + 0x9c))();
  }
  FUN_004031bc((int *)piVar2[0x81]);
  FUN_004031bc((int *)piVar2[0x87]);
  FUN_004031bc((int *)piVar2[0x9b]);
  FUN_004031bc((int *)piVar2[0x83]);
  FUN_004031bc((int *)piVar2[0x85]);
  FUN_004031bc((int *)piVar2[0x88]);
  FUN_004031bc((int *)piVar2[0x8a]);
  FUN_004031bc((int *)piVar2[0x8b]);
  FUN_004031bc((int *)piVar2[0x9c]);
  FUN_004480d0(piVar2[0x8c]);
  if ((HWND)piVar2[0x91] != (HWND)0x0) {
    SetWindowLongA((HWND)piVar2[0x91],-4,piVar2[0x90]);
  }
  FUN_004480d0(piVar2[0x8f]);
  FUN_004031bc((int *)piVar2[0x97]);
  FUN_004031bc((int *)piVar2[0x98]);
  FUN_004031bc((int *)piVar2[0x99]);
  FUN_004031bc((int *)piVar2[0x7c]);
  if ((*(byte *)(piVar2 + 8) & 0x10) == 0) {
    FUN_004027f4(piVar2[6]);
  }
  TWinControl_Destroy(piVar2,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_0040354c(piVar2);
  }
  return;
}


