
/* ==== FUN_00449814 @ 00449814 ==== 
 * signature: undefined __register FUN_00449814(UINT param_1, int * param_2, int * param_3)
 * body: 00449814-0044985c
 */

void FUN_00449814(UINT param_1,int *param_2,int *param_3)

{
  undefined4 uVar1;
  HWND hWnd;
  int *piVar2;
  WPARAM wParam;
  LPARAM lParam;
  
  if (param_2 != (int *)0x0) {
    do {
      piVar2 = param_2;
      param_2 = (int *)piVar2[9];
      if (param_2 == (int *)0x0) break;
      uVar1 = FUN_00403398(piVar2,(int)&PTR_TWinControl_vmt_000_00443be0);
    } while ((char)uVar1 == '\0');
    if ((piVar2 != (int *)0x0) && (param_3 != piVar2)) {
      lParam = 0;
      wParam = 0;
      hWnd = (HWND)FUN_0043726c(piVar2);
      SendMessageA(hWnd,param_1,wParam,lParam);
    }
  }
  return;
}


