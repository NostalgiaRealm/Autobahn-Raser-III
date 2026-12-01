
/* ==== TWinControl.vmt_080 @ 00438588 ==== 
 * signature: undefined TWinControl.vmt_080(void)
 * body: 00438588-004385a3
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TWinControl_vmt_080(int param_1)

{
  bool bVar1;
  
  bVar1 = FUN_004389b0(param_1);
  if (bVar1) {
    UpdateWindow(*(HWND *)(param_1 + 0x14c));
  }
  return;
}


