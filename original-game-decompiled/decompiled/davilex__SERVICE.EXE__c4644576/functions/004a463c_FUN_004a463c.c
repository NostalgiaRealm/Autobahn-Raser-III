
/* ==== FUN_004a463c @ 004a463c ==== 
 * signature: undefined __register FUN_004a463c(int * param_1, WPARAM param_2)
 * body: 004a463c-004a4659
 */

void FUN_004a463c(int *param_1,WPARAM param_2)

{
  HWND hWnd;
  UINT Msg;
  LPARAM lParam;
  
  lParam = 0;
  Msg = 0x130c;
  hWnd = (HWND)FUN_004386b4(param_1);
  SendMessageA(hWnd,Msg,param_2,lParam);
  return;
}


