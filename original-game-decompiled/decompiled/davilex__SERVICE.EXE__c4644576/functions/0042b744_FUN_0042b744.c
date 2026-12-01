
/* ==== FUN_0042b744 @ 0042b744 ==== 
 * signature: undefined __register FUN_0042b744(int * param_1, WPARAM param_2)
 * body: 0042b744-0042b76c
 */

void FUN_0042b744(int *param_1,WPARAM param_2)

{
  WPARAM WVar1;
  HWND hWnd;
  UINT Msg;
  LPARAM lParam;
  
  WVar1 = FUN_0042b728(param_1);
  if (param_2 != WVar1) {
    lParam = 0;
    Msg = 0x14e;
    hWnd = (HWND)FUN_004386b4(param_1);
    SendMessageA(hWnd,Msg,param_2,lParam);
  }
  return;
}


