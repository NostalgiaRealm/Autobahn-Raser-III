
/* ==== FUN_0044e680 @ 0044e680 ==== 
 * signature: undefined __register FUN_0044e680(int param_1)
 * body: 0044e680-0044e6ba
 */

void FUN_0044e680(int param_1)

{
  bool bVar1;
  HWND pHVar2;
  BOOL BVar3;
  int nCmdShow;
  
  if (*(int *)(param_1 + 0x6c) != 0) {
    bVar1 = FUN_00437694(*(int *)(param_1 + 0x6c));
    if (bVar1) {
      pHVar2 = (HWND)FUN_0043726c(*(int **)(param_1 + 0x6c));
      BVar3 = IsWindowVisible(pHVar2);
      if (BVar3 != 0) {
        nCmdShow = 0;
        pHVar2 = (HWND)FUN_0043726c(*(int **)(param_1 + 0x6c));
        ShowWindow(pHVar2,nCmdShow);
      }
    }
  }
  return;
}


