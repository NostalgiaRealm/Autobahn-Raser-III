
/* ==== TCustomForm.dyn_0081 @ 00449c88 ==== 
 * signature: undefined TCustomForm.dyn_0081(void)
 * body: 00449c88-00449cba
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TCustomForm_dyn_0081(int *param_1)

{
  (**(code **)(*param_1 + -0x10))();
  TForm_set_Menu(param_1,(int *)param_1[0x8a]);
  if ((*(byte *)(param_1 + 8) & 0x10) == 0) {
    FUN_00449b8c();
  }
  return;
}


