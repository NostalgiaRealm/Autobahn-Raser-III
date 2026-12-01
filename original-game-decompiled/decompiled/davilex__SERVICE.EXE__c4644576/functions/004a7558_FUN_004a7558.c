
/* ==== FUN_004a7558 @ 004a7558 ==== 
 * signature: undefined __register FUN_004a7558(int param_1, int param_2)
 * body: 004a7558-004a75ba
 */

void FUN_004a7558(int param_1,int param_2)

{
  bool bVar1;
  char cVar2;
  HWND hWnd;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  UINT Msg;
  WPARAM wParam;
  
  FUN_00438690(*(int **)(param_1 + 4));
  bVar1 = FUN_004389b0(*(int *)(param_1 + 4));
  if (bVar1) {
    cVar2 = FUN_00403398(*(int **)(param_1 + 4),extraout_EDX,extraout_ECX);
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
    hWnd = (HWND)FUN_004386b4(*(int **)(param_1 + 4));
    SendMessageA(hWnd,Msg,wParam,param_2);
  }
  return;
}


