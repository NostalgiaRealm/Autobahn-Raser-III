
/* ==== FUN_00430fdc @ 00430fdc ==== 
 * signature: HANDLE __register FUN_00430fdc(POINT * param_1)
 * body: 00430fdc-0043100d
 */

HANDLE FUN_00430fdc(POINT *param_1)

{
  HWND hWnd;
  HANDLE pvVar1;
  
  hWnd = WindowFromPoint(*param_1);
  pvVar1 = (HANDLE)0x0;
  while ((hWnd != (HWND)0x0 && (pvVar1 = FUN_0042f7c4(hWnd), pvVar1 == (HANDLE)0x0))) {
    hWnd = GetParent(hWnd);
  }
  return pvVar1;
}


