
/* ==== FUN_0042f7c4 @ 0042f7c4 ==== 
 * signature: HANDLE __register FUN_0042f7c4(HWND param_1)
 * body: 0042f7c4-0042f7dc
 */

HANDLE FUN_0042f7c4(HWND param_1)

{
  HANDLE pvVar1;
  
  pvVar1 = (HANDLE)0x0;
  if (param_1 != (HWND)0x0) {
    pvVar1 = GetPropA(param_1,(LPCSTR)(uint)DAT_0052575a);
  }
  return pvVar1;
}


