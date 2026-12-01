
/* ==== FUN_00457d28 @ 00457d28 ==== 
 * signature: undefined __register FUN_00457d28(int * param_1, WPARAM param_2, LPARAM param_3)
 * body: 00457d28-00457d48
 */

void FUN_00457d28(int *param_1,WPARAM param_2,LPARAM param_3)

{
  HWND hWnd;
  UINT Msg;
  
  Msg = 0xb1;
  hWnd = (HWND)FUN_004386b4(param_1);
  SendMessageA(hWnd,Msg,param_2,param_3);
  return;
}


