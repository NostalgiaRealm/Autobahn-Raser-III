
/* ==== TSpeedButton.dyn_b013 @ 00456798 ==== 
 * signature: undefined TSpeedButton.dyn_b013(void)
 * body: 00456798-004567dd
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TSpeedButton_dyn_b013(int *param_1)

{
  char cVar1;
  HWND pHVar2;
  
  TControl_dyn_b013((int)param_1);
  if (((char)param_1[0x50] != '\0') && (*(char *)((int)param_1 + 0x141) == '\0')) {
    cVar1 = (**(code **)(*param_1 + 0x4c))();
    if ((cVar1 != '\0') && (*(char *)((int)param_1 + 0x4d) != '\x01')) {
      pHVar2 = GetCapture();
      if (pHVar2 == (HWND)0x0) {
        *(undefined1 *)((int)param_1 + 0x141) = 1;
        (**(code **)(*param_1 + 0x78))();
      }
    }
  }
  return;
}


