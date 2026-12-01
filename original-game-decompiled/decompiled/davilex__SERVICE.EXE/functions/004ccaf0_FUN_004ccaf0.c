
/* ==== FUN_004ccaf0 @ 004ccaf0 ==== 
 * signature: undefined __register FUN_004ccaf0(int param_1)
 * body: 004ccaf0-004ccb52
 */

void FUN_004ccaf0(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  HWND hWnd;
  UINT Msg;
  WPARAM wParam;
  LPARAM lParam;
  
  (**(code **)(**(int **)(param_1 + 4) + 0x78))();
  uVar1 = FUN_00403398(*(int **)(param_1 + 4),(int)&PTR_TWinControl_vmt_000_0042dac8);
  if ((char)uVar1 != '\0') {
    lParam = 0;
    wParam = 0;
    Msg = 0x85;
    piVar2 = (int *)FUN_004033b0(*(int **)(param_1 + 4),(int)&PTR_TWinControl_vmt_000_0042dac8);
    hWnd = (HWND)FUN_0043726c(piVar2);
    PostMessageA(hWnd,Msg,wParam,lParam);
  }
  FUN_0043250c(*(int *)(param_1 + 4),0x1401,0,0);
  return;
}


