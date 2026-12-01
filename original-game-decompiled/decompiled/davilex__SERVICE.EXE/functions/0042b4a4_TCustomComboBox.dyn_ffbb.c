
/* ==== TCustomComboBox.dyn_ffbb @ 0042b4a4 ==== 
 * signature: undefined TCustomComboBox.dyn_ffbb(void)
 * body: 0042b4a4-0042b4d4
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

undefined4 TCustomComboBox_dyn_ffbb(int param_1)

{
  bool bVar1;
  HWND pHVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  bVar1 = FUN_00437694(param_1);
  if (bVar1) {
    pHVar2 = GetFocus();
    if ((pHVar2 == *(HWND *)(param_1 + 0x204)) || (pHVar2 == *(HWND *)(param_1 + 0x208))) {
      uVar3 = 1;
    }
    else {
      uVar3 = 0;
    }
  }
  return uVar3;
}


