
/* ==== FUN_0049bfdc @ 0049bfdc ==== 
 * signature: undefined __register FUN_0049bfdc(int * param_1, WPARAM param_2)
 * body: 0049bfdc-0049bff9
 */

void FUN_0049bfdc(int *param_1,WPARAM param_2)

{
  HWND hWnd;
  UINT Msg;
  LPARAM lParam;
  
  lParam = 0;
  Msg = 0x130c;
  hWnd = (HWND)FUN_0043726c(param_1);
  SendMessageA(hWnd,Msg,param_2,lParam);
  return;
}


