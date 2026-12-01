
/* ==== TSpeedButton.dyn_b013 @ 00453a78 ==== 
 * signature: undefined TSpeedButton.dyn_b013(void)
 * body: 00453a78-00453abd
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TSpeedButton_dyn_b013(int *param_1)

{
  char cVar1;
  HWND pHVar2;
  
  TControl_dyn_b013((int)param_1);
  if (((char)param_1[0x4c] != '\0') && (*(char *)((int)param_1 + 0x131) == '\0')) {
    cVar1 = (**(code **)(*param_1 + 0x50))();
    if ((cVar1 != '\0') && (*(char *)((int)param_1 + 0x4d) != '\x01')) {
      pHVar2 = GetCapture();
      if (pHVar2 == (HWND)0x0) {
        *(undefined1 *)((int)param_1 + 0x131) = 1;
        (**(code **)(*param_1 + 0x7c))();
      }
    }
  }
  return;
}


