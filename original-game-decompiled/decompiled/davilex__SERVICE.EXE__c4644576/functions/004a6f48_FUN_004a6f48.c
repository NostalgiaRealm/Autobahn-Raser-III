
/* ==== FUN_004a6f48 @ 004a6f48 ==== 
 * signature: undefined __register FUN_004a6f48(int param_1, undefined4 * param_2)
 * body: 004a6f48-004a6f84
 */

void FUN_004a6f48(int param_1,undefined4 *param_2)

{
  bool bVar1;
  uint wParam;
  HWND hWnd;
  UINT Msg;
  
  FUN_004a6f2c(param_1,param_2);
  bVar1 = FUN_004389b0(*(int *)(param_1 + 4));
  if (bVar1) {
    wParam = (uint)(*(char *)(param_1 + 8) == '\0');
    Msg = 0x43a;
    hWnd = (HWND)FUN_004386b4(*(int **)(param_1 + 4));
    SendMessageA(hWnd,Msg,wParam,(LPARAM)param_2);
  }
  return;
}


