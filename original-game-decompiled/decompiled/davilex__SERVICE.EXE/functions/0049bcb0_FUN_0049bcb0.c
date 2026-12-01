
/* ==== FUN_0049bcb0 @ 0049bcb0 ==== 
 * signature: undefined __register FUN_0049bcb0(int * param_1)
 * body: 0049bcb0-0049bcca
 */

void FUN_0049bcb0(int *param_1)

{
  HWND hWnd;
  UINT Msg;
  WPARAM wParam;
  LPARAM lParam;
  
  lParam = 0;
  wParam = 0;
  Msg = 0x130b;
  hWnd = (HWND)FUN_0043726c(param_1);
  SendMessageA(hWnd,Msg,wParam,lParam);
  return;
}


