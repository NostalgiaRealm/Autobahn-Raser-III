
/* ==== FUN_0042a564 @ 0042a564 ==== 
 * signature: bool __register FUN_0042a564(int * param_1)
 * body: 0042a564-0042a584
 */

bool FUN_0042a564(int *param_1)

{
  HWND hWnd;
  LRESULT LVar1;
  UINT Msg;
  WPARAM wParam;
  LPARAM lParam;
  
  lParam = 0;
  wParam = 0;
  Msg = 0x157;
  hWnd = (HWND)FUN_0043726c(param_1);
  LVar1 = SendMessageA(hWnd,Msg,wParam,lParam);
  return LVar1 != 0;
}


