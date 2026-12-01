
/* ==== TWinControl.dyn_ffbb @ 00437224 ==== 
 * signature: undefined4 __register TWinControl.dyn_ffbb(int param_1)
 * body: 00437224-00437244
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

undefined4 TWinControl_dyn_ffbb(int param_1)

{
  HWND pHVar1;
  
  if (*(int *)(param_1 + 0x140) != 0) {
    pHVar1 = GetFocus();
    if (pHVar1 == *(HWND *)(param_1 + 0x140)) {
      return CONCAT31((int3)((uint)pHVar1 >> 8),1);
    }
  }
  return 0;
}


