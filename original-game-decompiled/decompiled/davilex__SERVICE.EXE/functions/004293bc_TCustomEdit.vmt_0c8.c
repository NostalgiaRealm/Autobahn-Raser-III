
/* ==== TCustomEdit.vmt_0c8 @ 004293bc ==== 
 * signature: undefined TCustomEdit.vmt_0c8(void)
 * body: 004293bc-0042941e
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TCustomEdit_vmt_0c8(int *param_1,int param_2)

{
  HWND pHVar1;
  UINT UVar2;
  WPARAM *wParam;
  WPARAM wParam_00;
  int *lParam;
  LPARAM lParam_00;
  WPARAM WStack_10;
  int iStack_c;
  
  wParam = &WStack_10;
  lParam = &iStack_c;
  UVar2 = 0xb0;
  pHVar1 = (HWND)FUN_0043726c(param_1);
  SendMessageA(pHVar1,UVar2,(WPARAM)wParam,(LPARAM)lParam);
  param_2 = param_2 + WStack_10;
  UVar2 = 0xb1;
  iStack_c = param_2;
  pHVar1 = (HWND)FUN_0043726c(param_1);
  SendMessageA(pHVar1,UVar2,WStack_10,param_2);
  lParam_00 = 0;
  wParam_00 = 0;
  UVar2 = 0xb7;
  pHVar1 = (HWND)FUN_0043726c(param_1);
  SendMessageA(pHVar1,UVar2,wParam_00,lParam_00);
  return;
}


