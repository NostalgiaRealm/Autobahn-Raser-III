
/* ==== TOpenDialog.vmt_040 @ 0045ab60 ==== 
 * signature: undefined __register TOpenDialog.vmt_040(int param_1, LPRECT param_2)
 * body: 0045ab60-0045abb0
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TOpenDialog_vmt_040(int param_1,LPRECT param_2)

{
  HWND pHVar1;
  LPRECT lpRect;
  
  pHVar1 = *(HWND *)(param_1 + 0x30);
  if (pHVar1 == (HWND)0x0) {
    FUN_00411840(0,0,0,&param_2->left,0);
  }
  else if ((*(byte *)(param_1 + 0x56) & 1) == 0) {
    lpRect = param_2;
    pHVar1 = GetDlgItem(pHVar1,0x45f);
    GetWindowRect(pHVar1,lpRect);
    MapWindowPoints((HWND)0x0,*(HWND *)(param_1 + 0x30),(LPPOINT)param_2,2);
  }
  else {
    GetClientRect(pHVar1,param_2);
  }
  return;
}


