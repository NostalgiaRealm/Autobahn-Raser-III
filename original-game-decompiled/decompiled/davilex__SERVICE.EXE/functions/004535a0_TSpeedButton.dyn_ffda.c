
/* ==== TSpeedButton.dyn_ffda @ 004535a0 ==== 
 * signature: undefined TSpeedButton.dyn_ffda(void)
 * body: 004535a0-0045363f
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TSpeedButton_dyn_ffda(int *param_1,undefined1 param_2,int param_3,int param_4)

{
  int iVar1;
  char cStack_6;
  
  TControl_dyn_ffda((int)param_1,param_2,param_3,param_4);
  if (*(char *)((int)param_1 + 0x121) == '\0') {
    if (*(char *)((int)param_1 + 0x131) == '\0') {
      FUN_004534b8(param_1);
    }
  }
  else {
    if ((char)param_1[0x48] == '\0') {
      cStack_6 = '\0';
    }
    else {
      cStack_6 = '\x03';
    }
    if (-1 < param_3) {
      iVar1 = TForm_get_ClientWidth(param_1);
      if ((param_3 < iVar1) && (-1 < param_4)) {
        iVar1 = TForm_get_ClientHeight(param_1);
        if (param_4 <= iVar1) {
          if ((char)param_1[0x48] == '\0') {
            cStack_6 = '\x02';
          }
          else {
            cStack_6 = '\x03';
          }
        }
      }
    }
    if (cStack_6 != *(char *)((int)param_1 + 0x132)) {
      *(char *)((int)param_1 + 0x132) = cStack_6;
      (**(code **)(*param_1 + 0x78))();
    }
  }
  return;
}


