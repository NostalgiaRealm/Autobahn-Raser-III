
/* ==== FUN_0042943c @ 0042943c ==== 
 * signature: undefined __register FUN_0042943c(int * param_1)
 * body: 0042943c-00429456
 */

void FUN_0042943c(int *param_1)

{
  HWND hWnd;
  UINT Msg;
  WPARAM wParam;
  LPARAM lParam;
  
  lParam = 0;
  wParam = 0;
  Msg = 0x301;
  hWnd = (HWND)FUN_0043726c(param_1);
  SendMessageA(hWnd,Msg,wParam,lParam);
  return;
}


