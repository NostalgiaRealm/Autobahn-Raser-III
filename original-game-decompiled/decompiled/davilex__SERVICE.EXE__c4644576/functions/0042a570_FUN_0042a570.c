
/* ==== FUN_0042a570 @ 0042a570 ==== 
 * signature: undefined __register FUN_0042a570(int * param_1)
 * body: 0042a570-0042a58a
 */

void FUN_0042a570(int *param_1)

{
  HWND hWnd;
  UINT Msg;
  WPARAM wParam;
  LPARAM lParam;
  
  lParam = -1;
  wParam = 0;
  Msg = 0xb1;
  hWnd = (HWND)FUN_004386b4(param_1);
  SendMessageA(hWnd,Msg,wParam,lParam);
  return;
}


