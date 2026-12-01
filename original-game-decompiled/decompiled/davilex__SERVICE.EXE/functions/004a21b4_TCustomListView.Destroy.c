
/* ==== TCustomListView.Destroy @ 004a21b4 ==== 
 * signature: undefined __register TCustomListView.Destroy(int * param_1, char param_2)
 * body: 004a21b4-004a22a0
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TCustomListView_Destroy(int *param_1,char param_2)

{
  bool bVar1;
  int *piVar2;
  byte extraout_DL;
  
  piVar2 = FUN_004035c0(param_1,param_2);
  bVar1 = FUN_00437694((int)piVar2);
  if (bVar1) {
    (**(code **)(*piVar2 + 0xa0))();
  }
  FUN_00403220((int *)piVar2[0x80]);
  FUN_00403220((int *)piVar2[0x86]);
  FUN_00403220((int *)piVar2[0x9a]);
  FUN_00403220((int *)piVar2[0x82]);
  FUN_00403220((int *)piVar2[0x84]);
  FUN_00403220((int *)piVar2[0x87]);
  FUN_00403220((int *)piVar2[0x89]);
  FUN_00403220((int *)piVar2[0x8a]);
  FUN_004455a4(piVar2[0x8b]);
  if ((HWND)piVar2[0x90] != (HWND)0x0) {
    SetWindowLongA((HWND)piVar2[0x90],-4,piVar2[0x8f]);
  }
  FUN_004455a4(piVar2[0x8e]);
  FUN_00403220((int *)piVar2[0x96]);
  FUN_00403220((int *)piVar2[0x97]);
  FUN_00403220((int *)piVar2[0x98]);
  FUN_00403220((int *)piVar2[0x7b]);
  TWinControl_Destroy(piVar2,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004035b0(piVar2);
  }
  return;
}


