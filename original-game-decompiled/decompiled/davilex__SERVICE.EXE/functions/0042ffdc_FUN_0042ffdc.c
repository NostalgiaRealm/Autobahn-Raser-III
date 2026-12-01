
/* ==== FUN_0042ffdc @ 0042ffdc ==== 
 * signature: HANDLE __register FUN_0042ffdc(POINT * param_1)
 * body: 0042ffdc-0043000d
 */

HANDLE FUN_0042ffdc(POINT *param_1)

{
  HWND hWnd;
  HANDLE pvVar1;
  
  hWnd = WindowFromPoint(*param_1);
  pvVar1 = (HANDLE)0x0;
  while ((hWnd != (HWND)0x0 && (pvVar1 = FUN_0042e808(hWnd), pvVar1 == (HANDLE)0x0))) {
    hWnd = GetParent(hWnd);
  }
  return pvVar1;
}


