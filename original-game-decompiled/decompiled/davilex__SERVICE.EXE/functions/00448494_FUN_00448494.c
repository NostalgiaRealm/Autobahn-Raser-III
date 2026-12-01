
/* ==== FUN_00448494 @ 00448494 ==== 
 * signature: HANDLE __register FUN_00448494(int param_1)
 * body: 00448494-004484c6
 */

HANDLE FUN_00448494(int param_1)

{
  HANDLE pvVar1;
  HWND pHVar2;
  
  pvVar1 = (HANDLE)0x0;
  if ((*(char *)(param_1 + 0x20f) == '\x02') && (*(int *)(param_1 + 0x234) != 0)) {
    pHVar2 = (HWND)SendMessageA(*(HWND *)(param_1 + 0x234),0x229,0,0);
    pvVar1 = FUN_0042e808(pHVar2);
  }
  return pvVar1;
}


