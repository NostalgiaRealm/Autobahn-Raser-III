
/* ==== FUN_0042fa4c @ 0042fa4c ==== 
 * signature: HANDLE __register FUN_0042fa4c(void)
 * body: 0042fa4c-0042fa73
 */

HANDLE FUN_0042fa4c(void)

{
  HWND pHVar1;
  HANDLE pvVar2;
  
  pHVar1 = GetCapture();
  pvVar2 = FUN_0042f7c4(pHVar1);
  if (((pvVar2 != (HANDLE)0x0) && (DAT_00520828 != (HANDLE)0x0)) &&
     (pvVar2 == *(HANDLE *)((int)DAT_00520828 + 0x24))) {
    pvVar2 = DAT_00520828;
  }
  return pvVar2;
}


