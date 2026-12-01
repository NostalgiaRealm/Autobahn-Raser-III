
/* ==== FUN_0049c198 @ 0049c198 ==== 
 * signature: undefined __register FUN_0049c198(int * param_1)
 * body: 0049c198-0049c1be
 */

void FUN_0049c198(int *param_1)

{
  HWND hWnd;
  UINT Msg;
  WPARAM wParam;
  int lParam;
  
  lParam = param_1[0x84];
  wParam = 0;
  Msg = 0x1329;
  hWnd = (HWND)FUN_0043726c(param_1);
  SendMessageA(hWnd,Msg,wParam,lParam);
  FUN_0049c158(param_1);
  return;
}


