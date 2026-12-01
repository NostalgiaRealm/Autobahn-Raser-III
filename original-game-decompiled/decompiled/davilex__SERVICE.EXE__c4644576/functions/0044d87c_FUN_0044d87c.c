
/* ==== FUN_0044d87c @ 0044d87c ==== 
 * signature: undefined __register FUN_0044d87c(int * param_1)
 * body: 0044d87c-0044d896
 */

void FUN_0044d87c(int *param_1)

{
  HWND hWnd;
  UINT Msg;
  WPARAM wParam;
  LPARAM lParam;
  
  lParam = 0;
  wParam = 0;
  Msg = 0xb021;
  hWnd = (HWND)FUN_004386b4(param_1);
  PostMessageA(hWnd,Msg,wParam,lParam);
  return;
}


