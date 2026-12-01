
/* ==== TSpeedButton.dyn_b014 @ 004567e0 ==== 
 * signature: undefined TSpeedButton.dyn_b014(void)
 * body: 004567e0-0045681f
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TSpeedButton_dyn_b014(int *param_1)

{
  char cVar1;
  
  TControl_dyn_b014((int)param_1);
  if (((char)param_1[0x50] != '\0') && (*(char *)((int)param_1 + 0x141) != '\0')) {
    cVar1 = (**(code **)(*param_1 + 0x4c))();
    if ((cVar1 != '\0') && (*(char *)((int)param_1 + 0x131) == '\0')) {
      *(undefined1 *)((int)param_1 + 0x141) = 0;
      (**(code **)(*param_1 + 0x74))();
    }
  }
  return;
}


