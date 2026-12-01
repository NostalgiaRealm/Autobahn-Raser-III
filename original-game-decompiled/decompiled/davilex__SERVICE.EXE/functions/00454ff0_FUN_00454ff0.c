
/* ==== FUN_00454ff0 @ 00454ff0 ==== 
 * signature: undefined __register FUN_00454ff0(int * param_1, WPARAM param_2, LPARAM param_3)
 * body: 00454ff0-00455010
 */

void FUN_00454ff0(int *param_1,WPARAM param_2,LPARAM param_3)

{
  HWND hWnd;
  UINT Msg;
  
  Msg = 0xb1;
  hWnd = (HWND)FUN_0043726c(param_1);
  SendMessageA(hWnd,Msg,param_2,param_3);
  return;
}


