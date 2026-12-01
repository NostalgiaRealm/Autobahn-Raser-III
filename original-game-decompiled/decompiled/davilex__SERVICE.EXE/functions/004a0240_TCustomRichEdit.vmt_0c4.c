
/* ==== TCustomRichEdit.vmt_0c4 @ 004a0240 ==== 
 * signature: undefined TCustomRichEdit.vmt_0c4(void)
 * body: 004a0240-004a0280
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TCustomRichEdit_vmt_0c4(int *param_1,int *param_2)

{
  int iVar1;
  undefined *lParam;
  HWND hWnd;
  uint uVar2;
  UINT Msg;
  WPARAM wParam;
  
  iVar1 = (**(code **)(*param_1 + 0xbc))();
  FUN_004043dc(param_2,iVar1 + 1);
  lParam = FUN_00404270((undefined *)*param_2);
  wParam = 0;
  Msg = 0x43e;
  hWnd = (HWND)FUN_0043726c(param_1);
  uVar2 = SendMessageA(hWnd,Msg,wParam,(LPARAM)lParam);
  FUN_004043dc(param_2,uVar2);
  return;
}


