
/* ==== FUN_004b08b0 @ 004b08b0 ==== 
 * signature: undefined __register FUN_004b08b0(int param_1)
 * body: 004b08b0-004b0912
 */

void FUN_004b08b0(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  HWND hWnd;
  UINT Msg;
  WPARAM wParam;
  LPARAM lParam;
  
  (**(code **)(**(int **)(param_1 + 4) + 0x74))();
  uVar1 = FUN_00403334(*(int **)(param_1 + 4),(int)&PTR_TWinControl_vmt_000_0042ea84);
  if ((char)uVar1 != '\0') {
    lParam = 0;
    wParam = 0;
    Msg = 0x85;
    piVar2 = (int *)FUN_0040334c(*(int **)(param_1 + 4),(int)&PTR_TWinControl_vmt_000_0042ea84);
    hWnd = (HWND)FUN_004386b4(piVar2);
    PostMessageA(hWnd,Msg,wParam,lParam);
  }
  FUN_00433580(*(int *)(param_1 + 4),0x1401,0,0);
  return;
}


