
/* ==== TWinControl.dyn_b034 @ 004370f0 ==== 
 * signature: undefined TWinControl.dyn_b034(void)
 * body: 004370f0-0043713d
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TWinControl_dyn_b034(int param_1,int param_2)

{
  bool bVar1;
  
  bVar1 = FUN_00437694(param_1);
  if (bVar1) {
    if (*(int *)(param_1 + 0x24) != 0) {
      FUN_0043250c(*(int *)(param_1 + 0x24),0xb034,1,0);
    }
    if (*(int *)(param_2 + 4) == 0) {
      InvalidateRect(*(HWND *)(param_1 + 0x140),(RECT *)0x0,
                     -(uint)((*(byte *)(param_1 + 0x40) & 0x40) == 0));
    }
  }
  return;
}


