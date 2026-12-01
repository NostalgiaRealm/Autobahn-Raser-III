
/* ==== FUN_004a4310 @ 004a4310 ==== 
 * signature: undefined __register FUN_004a4310(int * param_1)
 * body: 004a4310-004a432a
 */

void FUN_004a4310(int *param_1)

{
  HWND hWnd;
  UINT Msg;
  WPARAM wParam;
  LPARAM lParam;
  
  lParam = 0;
  wParam = 0;
  Msg = 0x130b;
  hWnd = (HWND)FUN_004386b4(param_1);
  SendMessageA(hWnd,Msg,wParam,lParam);
  return;
}


