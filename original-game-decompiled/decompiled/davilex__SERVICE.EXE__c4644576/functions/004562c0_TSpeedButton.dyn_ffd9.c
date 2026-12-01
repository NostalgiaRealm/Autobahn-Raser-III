
/* ==== TSpeedButton.dyn_ffd9 @ 004562c0 ==== 
 * signature: undefined TSpeedButton.dyn_ffd9(void)
 * body: 004562c0-0045635f
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TSpeedButton_dyn_ffd9(int *param_1,undefined1 param_2,int param_3,int param_4)

{
  int iVar1;
  char cStack_6;
  
  TControl_dyn_ffd9((int)param_1,param_2,param_3,param_4);
  if (*(char *)((int)param_1 + 0x131) == '\0') {
    if (*(char *)((int)param_1 + 0x141) == '\0') {
      FUN_004561d8(param_1);
    }
  }
  else {
    if ((char)param_1[0x4c] == '\0') {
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
          if ((char)param_1[0x4c] == '\0') {
            cStack_6 = '\x02';
          }
          else {
            cStack_6 = '\x03';
          }
        }
      }
    }
    if (cStack_6 != *(char *)((int)param_1 + 0x142)) {
      *(char *)((int)param_1 + 0x142) = cStack_6;
      (**(code **)(*param_1 + 0x74))();
    }
  }
  return;
}


