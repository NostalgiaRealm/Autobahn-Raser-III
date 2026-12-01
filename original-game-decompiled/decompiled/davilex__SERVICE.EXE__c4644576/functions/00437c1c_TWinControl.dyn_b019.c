
/* ==== TWinControl.dyn_b019 @ 00437c1c ==== 
 * signature: undefined __register TWinControl.dyn_b019(int param_1)
 * body: 00437c1c-00437c43
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TWinControl_dyn_b019(int param_1)

{
  SetWindowPos(*(HWND *)(param_1 + 0x14c),(HWND)0x0,0,0,0,0,
               (uint)*(ushort *)(&DAT_0052082c + (uint)*(byte *)(param_1 + 0x168) * 2));
  return;
}


