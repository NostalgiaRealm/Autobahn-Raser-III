
/* ==== FUN_0044ac50 @ 0044ac50 ==== 
 * signature: undefined __register FUN_0044ac50(int * param_1)
 * body: 0044ac50-0044ac6a
 */

void FUN_0044ac50(int *param_1)

{
  HWND hWnd;
  UINT Msg;
  WPARAM wParam;
  LPARAM lParam;
  
  lParam = 0;
  wParam = 0;
  Msg = 0xb021;
  hWnd = (HWND)FUN_0043726c(param_1);
  PostMessageA(hWnd,Msg,wParam,lParam);
  return;
}


