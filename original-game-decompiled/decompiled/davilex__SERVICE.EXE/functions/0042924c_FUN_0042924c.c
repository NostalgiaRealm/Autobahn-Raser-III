
/* ==== FUN_0042924c @ 0042924c ==== 
 * signature: undefined __register FUN_0042924c(int * param_1, byte param_2)
 * body: 0042924c-00429281
 */

void FUN_0042924c(int *param_1,byte param_2)

{
  bool bVar1;
  uint wParam;
  HWND hWnd;
  UINT Msg;
  LPARAM lParam;
  
  bVar1 = FUN_00437694((int)param_1);
  if (bVar1) {
    lParam = 0;
    wParam = (uint)param_2;
    Msg = 0xb9;
    hWnd = (HWND)FUN_0043726c(param_1);
    SendMessageA(hWnd,Msg,wParam,lParam);
    return;
  }
  *(byte *)((int)param_1 + 0x1f9) = param_2;
  return;
}


