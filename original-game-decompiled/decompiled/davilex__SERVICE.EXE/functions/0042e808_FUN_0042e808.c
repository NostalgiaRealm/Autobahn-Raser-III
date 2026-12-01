
/* ==== FUN_0042e808 @ 0042e808 ==== 
 * signature: HANDLE __register FUN_0042e808(HWND param_1)
 * body: 0042e808-0042e820
 */

HANDLE FUN_0042e808(HWND param_1)

{
  HANDLE pvVar1;
  
  pvVar1 = (HANDLE)0x0;
  if (param_1 != (HWND)0x0) {
    pvVar1 = GetPropA(param_1,(LPCSTR)(uint)DAT_0050b73a);
  }
  return pvVar1;
}


