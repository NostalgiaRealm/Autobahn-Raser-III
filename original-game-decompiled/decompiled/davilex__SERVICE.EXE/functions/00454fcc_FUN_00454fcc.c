
/* ==== FUN_00454fcc @ 00454fcc ==== 
 * signature: undefined __register FUN_00454fcc(int * param_1, WPARAM param_2, LPARAM param_3)
 * body: 00454fcc-00454fec
 */

void FUN_00454fcc(int *param_1,WPARAM param_2,LPARAM param_3)

{
  HWND hWnd;
  UINT Msg;
  
  Msg = 0xb0;
  hWnd = (HWND)FUN_0043726c(param_1);
  SendMessageA(hWnd,Msg,param_2,param_3);
  return;
}


