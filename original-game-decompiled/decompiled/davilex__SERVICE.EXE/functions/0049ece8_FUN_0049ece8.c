
/* ==== FUN_0049ece8 @ 0049ece8 ==== 
 * signature: undefined __register FUN_0049ece8(int param_1, undefined4 * param_2)
 * body: 0049ece8-0049ed1b
 */

void FUN_0049ece8(int param_1,undefined4 *param_2)

{
  bool bVar1;
  HWND hWnd;
  UINT Msg;
  WPARAM wParam;
  
  FUN_0049eccc(param_1,param_2);
  bVar1 = FUN_00437694(*(int *)(param_1 + 4));
  if (bVar1) {
    wParam = 0;
    Msg = 0x43d;
    hWnd = (HWND)FUN_0043726c(*(int **)(param_1 + 4));
    SendMessageA(hWnd,Msg,wParam,(LPARAM)param_2);
  }
  return;
}


