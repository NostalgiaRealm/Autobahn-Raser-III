
/* ==== FUN_00480b44 @ 00480b44 ==== 
 * signature: undefined4 __register FUN_00480b44(int param_1)
 * body: 00480b44-00480baf
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00480b44(int param_1)

{
  DWORD DVar1;
  UINT_PTR UVar2;
  
  DVar1 = GetCurrentThreadId();
  if ((DVar1 == *(DWORD *)PTR_DAT_0050aa84) && (*(int *)(param_1 + 0x58) == 1)) {
    if (DAT_00509500 == 0) {
      UVar2 = SetTimer((HWND)0x0,0,DAT_00509504,FUN_0047e8e8);
      DAT_00509500 = (short)UVar2;
    }
    if (*(short *)(*(int *)PTR_DAT_0050aa5c + 0x38) != -0x11) {
      FUN_0044c028(*(int *)PTR_DAT_0050aa5c,-0x11);
    }
    _DAT_00509508 = GetTickCount();
  }
  return 0;
}


