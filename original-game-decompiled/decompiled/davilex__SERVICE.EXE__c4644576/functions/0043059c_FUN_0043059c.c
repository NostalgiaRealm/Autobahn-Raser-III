
/* ==== FUN_0043059c @ 0043059c ==== 
 * signature: HWND __register FUN_0043059c(POINT * param_1)
 * body: 0043059c-004305c7
 */

HWND FUN_0043059c(POINT *param_1)

{
  HWND hWnd;
  undefined4 uVar1;
  
  hWnd = WindowFromPoint(*param_1);
  while ((hWnd != (HWND)0x0 && (uVar1 = FUN_00430578(hWnd), (char)uVar1 == '\0'))) {
    hWnd = GetParent(hWnd);
  }
  return hWnd;
}


