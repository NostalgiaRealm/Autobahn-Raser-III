
/* ==== TDaviSpeedButton.dyn_ffd9 @ 004b3a78 ==== 
 * signature: undefined __register TDaviSpeedButton.dyn_ffd9(int * param_1, undefined1 param_2, int param_3, int param_4)
 * body: 004b3a78-004b3b1e
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TDaviSpeedButton_dyn_ffd9(int *param_1,undefined1 param_2,int param_3,int param_4)

{
  int iVar1;
  undefined1 local_11;
  
  TControl_dyn_ffd9((int)param_1,param_2,param_3,param_4);
  if (*(char *)((int)param_1 + 0x132) != '\0') {
    if (*(char *)((int)param_1 + 0x131) == '\0') {
      local_11 = '\0';
    }
    else {
      local_11 = '\x03';
    }
    if (-1 < param_3) {
      iVar1 = TForm_get_ClientWidth(param_1);
      if ((param_3 < iVar1) && (-1 < param_4)) {
        iVar1 = TForm_get_ClientHeight(param_1);
        if (param_4 <= iVar1) {
          if (*(char *)((int)param_1 + 0x131) == '\0') {
            local_11 = '\x02';
          }
          else {
            local_11 = '\x03';
          }
        }
      }
    }
    if (local_11 != *(char *)((int)param_1 + 0x161)) {
      *(char *)((int)param_1 + 0x161) = local_11;
      (**(code **)(*param_1 + 0x74))();
    }
  }
  return;
}


