
/* ==== TWinControl.dyn_b011 @ 004368cc ==== 
 * signature: undefined TWinControl.dyn_b011(void)
 * body: 004368cc-00436908
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TWinControl_dyn_b011(int param_1,int param_2)

{
  if (*(char *)(param_1 + 0x164) != '\0') {
    if (*(int *)(param_2 + 4) == 0) {
      TEdit_set_Ctl3D(param_1,*(char *)(*(int *)(param_1 + 0x24) + 300));
    }
    else {
      TEdit_set_Ctl3D(param_1,*(int *)(param_2 + 8) != 0);
    }
    *(undefined1 *)(param_1 + 0x164) = 1;
  }
  return;
}


