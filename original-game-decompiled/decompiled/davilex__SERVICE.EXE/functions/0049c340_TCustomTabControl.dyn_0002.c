
/* ==== TCustomTabControl.dyn_0002 @ 0049c340 ==== 
 * signature: undefined __register TCustomTabControl.dyn_0002(int * param_1)
 * body: 0049c340-0049c382
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TCustomTabControl_dyn_0002(int *param_1)

{
  HWND hWnd;
  HWND pHVar1;
  BOOL BVar2;
  
  hWnd = GetFocus();
  if (hWnd != (HWND)0x0) {
    pHVar1 = (HWND)FUN_0043726c(param_1);
    if (hWnd != pHVar1) {
      pHVar1 = (HWND)FUN_0043726c(param_1);
      BVar2 = IsChild(pHVar1,hWnd);
      if (BVar2 == 0) goto LAB_0049c376;
    }
    SetFocus((HWND)0x0);
  }
LAB_0049c376:
  TWinControl_dyn_0002(param_1);
  return;
}


