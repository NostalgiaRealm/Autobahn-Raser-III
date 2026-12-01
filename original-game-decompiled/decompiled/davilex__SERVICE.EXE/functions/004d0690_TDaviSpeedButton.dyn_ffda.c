
/* ==== TDaviSpeedButton.dyn_ffda @ 004d0690 ==== 
 * signature: undefined TDaviSpeedButton.dyn_ffda(void)
 * body: 004d0690-004d0736
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TDaviSpeedButton_dyn_ffda(int *param_1,undefined1 param_2,int param_3,int param_4)

{
  int iVar1;
  undefined1 uStack_11;
  
  TControl_dyn_ffda((int)param_1,param_2,param_3,param_4);
  if (*(char *)((int)param_1 + 0x122) != '\0') {
    if (*(char *)((int)param_1 + 0x121) == '\0') {
      uStack_11 = '\0';
    }
    else {
      uStack_11 = '\x03';
    }
    if (-1 < param_3) {
      iVar1 = TForm_get_ClientWidth(param_1);
      if ((param_3 < iVar1) && (-1 < param_4)) {
        iVar1 = TForm_get_ClientHeight(param_1);
        if (param_4 <= iVar1) {
          if (*(char *)((int)param_1 + 0x121) == '\0') {
            uStack_11 = '\x02';
          }
          else {
            uStack_11 = '\x03';
          }
        }
      }
    }
    if (uStack_11 != *(char *)((int)param_1 + 0x13d)) {
      *(char *)((int)param_1 + 0x13d) = uStack_11;
      (**(code **)(*param_1 + 0x78))();
    }
  }
  return;
}


