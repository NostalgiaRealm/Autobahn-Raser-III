
/* ==== TCustomComboBox.dyn_bc2c @ 0042b3fc ==== 
 * signature: undefined __register TCustomComboBox.dyn_bc2c(int * param_1, int param_2)
 * body: 0042b3fc-0042b429
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TCustomComboBox_dyn_bc2c(int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_2 + 8);
  *(int *)(iVar1 + 0x10) = param_1[0x7e];
  if (*(char *)((int)param_1 + 0x1f6) == '\x04') {
    (**(code **)(*param_1 + 0xc4))(param_1,*(undefined4 *)(iVar1 + 8),iVar1 + 0x10);
  }
  return;
}


