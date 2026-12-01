
/* ==== TSpeedButton.dyn_b014 @ 00453ac0 ==== 
 * signature: undefined TSpeedButton.dyn_b014(void)
 * body: 00453ac0-00453aff
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TSpeedButton_dyn_b014(int *param_1)

{
  char cVar1;
  
  TControl_dyn_b014((int)param_1);
  if (((char)param_1[0x4c] != '\0') && (*(char *)((int)param_1 + 0x131) != '\0')) {
    cVar1 = (**(code **)(*param_1 + 0x50))();
    if ((cVar1 != '\0') && (*(char *)((int)param_1 + 0x121) == '\0')) {
      *(undefined1 *)((int)param_1 + 0x131) = 0;
      (**(code **)(*param_1 + 0x78))();
    }
  }
  return;
}


