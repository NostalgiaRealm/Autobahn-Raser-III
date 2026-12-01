
/* ==== FUN_0049ed1c @ 0049ed1c ==== 
 * signature: undefined __register FUN_0049ed1c(int param_1, int param_2)
 * body: 0049ed1c-0049ed7e
 */

void FUN_0049ed1c(int param_1,int param_2)

{
  bool bVar1;
  char cVar2;
  HWND hWnd;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  UINT Msg;
  WPARAM wParam;
  
  FUN_00437248(*(int **)(param_1 + 4));
  bVar1 = FUN_00437694(*(int *)(param_1 + 4));
  if (bVar1) {
    cVar2 = FUN_004033fc(*(int **)(param_1 + 4),extraout_EDX,extraout_ECX);
    if (cVar2 != '\0') {
      if (*(short *)(param_2 + 0x18) == 1) {
        *(undefined2 *)(param_2 + 0x18) = 2;
      }
      else if (*(short *)(param_2 + 0x18) == 2) {
        *(undefined2 *)(param_2 + 0x18) = 1;
      }
    }
    wParam = 0;
    Msg = 0x447;
    hWnd = (HWND)FUN_0043726c(*(int **)(param_1 + 4));
    SendMessageA(hWnd,Msg,wParam,param_2);
  }
  return;
}


