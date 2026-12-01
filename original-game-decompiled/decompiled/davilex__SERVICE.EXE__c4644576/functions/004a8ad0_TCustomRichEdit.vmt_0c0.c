
/* ==== TCustomRichEdit.vmt_0c0 @ 004a8ad0 ==== 
 * signature: undefined TCustomRichEdit.vmt_0c0(void)
 * body: 004a8ad0-004a8b10
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TCustomRichEdit_vmt_0c0(int *param_1,int *param_2)

{
  int iVar1;
  undefined *lParam;
  HWND hWnd;
  uint uVar2;
  UINT Msg;
  WPARAM wParam;
  
  iVar1 = (**(code **)(*param_1 + 0xb8))();
  FUN_004044a8(param_2,iVar1 + 1);
  lParam = FUN_00404338((undefined *)*param_2);
  wParam = 0;
  Msg = 0x43e;
  hWnd = (HWND)FUN_004386b4(param_1);
  uVar2 = SendMessageA(hWnd,Msg,wParam,(LPARAM)lParam);
  FUN_004044a8(param_2,uVar2);
  return;
}


