
/* ==== TDaviSpeedButton.dyn_b013 @ 004d0fc0 ==== 
 * signature: undefined TDaviSpeedButton.dyn_b013(void)
 * body: 004d0fc0-004d1010
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TDaviSpeedButton_dyn_b013(int *param_1)

{
  char cVar1;
  
  TControl_dyn_b013((int)param_1);
  if ((*(char *)((int)param_1 + 0x123) != '\0') && (*(char *)((int)param_1 + 0x135) == '\0')) {
    cVar1 = (**(code **)(*param_1 + 0x50))();
    if (cVar1 != '\0') {
      *(undefined1 *)((int)param_1 + 0x135) = 1;
      (**(code **)(*param_1 + 0x78))();
    }
  }
  return;
}


