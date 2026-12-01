
/* ==== FUN_0042a588 @ 0042a588 ==== 
 * signature: undefined __register FUN_0042a588(int * param_1, byte param_2)
 * body: 0042a588-0042a5a9
 */

void FUN_0042a588(int *param_1,byte param_2)

{
  uint wParam;
  HWND hWnd;
  UINT Msg;
  LPARAM lParam;
  
  lParam = 0;
  wParam = (uint)param_2;
  Msg = 0x14f;
  hWnd = (HWND)FUN_0043726c(param_1);
  SendMessageA(hWnd,Msg,wParam,lParam);
  return;
}


