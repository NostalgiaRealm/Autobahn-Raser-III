
/* ==== FUN_0042f59c @ 0042f59c ==== 
 * signature: HWND __register FUN_0042f59c(POINT * param_1)
 * body: 0042f59c-0042f5c7
 */

HWND FUN_0042f59c(POINT *param_1)

{
  HWND hWnd;
  undefined4 uVar1;
  
  hWnd = WindowFromPoint(*param_1);
  while ((hWnd != (HWND)0x0 && (uVar1 = FUN_0042f578(hWnd), (char)uVar1 == '\0'))) {
    hWnd = GetParent(hWnd);
  }
  return hWnd;
}


