
/* ==== TWinControl.vmt_084 @ 00437140 ==== 
 * signature: undefined TWinControl.vmt_084(void)
 * body: 00437140-0043715b
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TWinControl_vmt_084(int param_1)

{
  bool bVar1;
  
  bVar1 = FUN_00437694(param_1);
  if (bVar1) {
    UpdateWindow(*(HWND *)(param_1 + 0x140));
  }
  return;
}


