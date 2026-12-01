
/* ==== TTimeSpinEdit.dyn_b01a @ 0045dd84 ==== 
 * signature: undefined __register TTimeSpinEdit.dyn_b01a(int * param_1, undefined4 param_2)
 * body: 0045dd84-0045ddbb
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TTimeSpinEdit_dyn_b01a(int *param_1,undefined4 param_2)

{
  if (((char)param_1[0x7e] != '\0') && ((*(byte *)(param_1 + 0x11) & 1) == 0)) {
    FUN_0042a570(param_1);
  }
  TCustomMaskEdit_dyn_b01a(param_1,param_2);
  return;
}


