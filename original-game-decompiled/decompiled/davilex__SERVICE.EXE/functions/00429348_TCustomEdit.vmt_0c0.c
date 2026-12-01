
/* ==== TCustomEdit.vmt_0c0 @ 00429348 ==== 
 * signature: undefined TCustomEdit.vmt_0c0(void)
 * body: 00429348-0042936a
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

undefined4 TCustomEdit_vmt_0c0(int *param_1,undefined4 param_2,undefined4 param_3)

{
  HWND hWnd;
  UINT Msg;
  undefined4 *wParam;
  LPARAM lParam;
  undefined4 uStack_8;
  
  wParam = &uStack_8;
  lParam = 0;
  Msg = 0xb0;
  uStack_8 = param_3;
  hWnd = (HWND)FUN_0043726c(param_1);
  SendMessageA(hWnd,Msg,(WPARAM)wParam,lParam);
  return uStack_8;
}


