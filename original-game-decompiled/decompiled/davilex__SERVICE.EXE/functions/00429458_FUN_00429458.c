
/* ==== FUN_00429458 @ 00429458 ==== 
 * signature: undefined __register FUN_00429458(int * param_1)
 * body: 00429458-00429472
 */

void FUN_00429458(int *param_1)

{
  HWND hWnd;
  UINT Msg;
  WPARAM wParam;
  LPARAM lParam;
  
  lParam = -1;
  wParam = 0;
  Msg = 0xb1;
  hWnd = (HWND)FUN_0043726c(param_1);
  SendMessageA(hWnd,Msg,wParam,lParam);
  return;
}


