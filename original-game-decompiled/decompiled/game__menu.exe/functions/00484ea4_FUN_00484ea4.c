
/* ==== FUN_00484ea4 @ 00484ea4 ==== 
 * signature: undefined __register FUN_00484ea4(int * param_1, WPARAM param_2)
 * body: 00484ea4-00484ec1
 */

void FUN_00484ea4(int *param_1,WPARAM param_2)

{
  HWND hWnd;
  UINT Msg;
  LPARAM lParam;
  
  lParam = 0;
  Msg = 0x130c;
  hWnd = (HWND)FUN_004349e0(param_1);
  SendMessageA(hWnd,Msg,param_2,lParam);
  return;
}


