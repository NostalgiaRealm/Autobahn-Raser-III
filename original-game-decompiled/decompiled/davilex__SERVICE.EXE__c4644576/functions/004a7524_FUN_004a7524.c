
/* ==== FUN_004a7524 @ 004a7524 ==== 
 * signature: undefined __register FUN_004a7524(int param_1, undefined4 * param_2)
 * body: 004a7524-004a7557
 */

void FUN_004a7524(int param_1,undefined4 *param_2)

{
  bool bVar1;
  HWND hWnd;
  UINT Msg;
  WPARAM wParam;
  
  FUN_004a7508(param_1,param_2);
  bVar1 = FUN_004389b0(*(int *)(param_1 + 4));
  if (bVar1) {
    wParam = 0;
    Msg = 0x43d;
    hWnd = (HWND)FUN_004386b4(*(int **)(param_1 + 4));
    SendMessageA(hWnd,Msg,wParam,(LPARAM)param_2);
  }
  return;
}


