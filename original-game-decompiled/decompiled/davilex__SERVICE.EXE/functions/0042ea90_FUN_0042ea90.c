
/* ==== FUN_0042ea90 @ 0042ea90 ==== 
 * signature: HANDLE __register FUN_0042ea90(void)
 * body: 0042ea90-0042eab7
 */

HANDLE FUN_0042ea90(void)

{
  HWND pHVar1;
  HANDLE pvVar2;
  
  pHVar1 = GetCapture();
  pvVar2 = FUN_0042e808(pHVar1);
  if (((pvVar2 != (HANDLE)0x0) && (DAT_00507810 != (HANDLE)0x0)) &&
     (pvVar2 == *(HANDLE *)((int)DAT_00507810 + 0x24))) {
    pvVar2 = DAT_00507810;
  }
  return pvVar2;
}


