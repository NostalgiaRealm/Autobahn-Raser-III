
/* ==== TWinControl.dyn_b019 @ 00436748 ==== 
 * signature: undefined __register TWinControl.dyn_b019(int param_1)
 * body: 00436748-0043676f
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TWinControl_dyn_b019(int param_1)

{
  SetWindowPos(*(HWND *)(param_1 + 0x140),(HWND)0x0,0,0,0,0,
               (uint)*(ushort *)(&DAT_00507814 + (uint)*(byte *)(param_1 + 0x16c) * 2));
  return;
}


