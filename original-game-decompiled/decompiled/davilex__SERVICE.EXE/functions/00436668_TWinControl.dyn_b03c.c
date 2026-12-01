
/* ==== TWinControl.dyn_b03c @ 00436668 ==== 
 * signature: undefined __register TWinControl.dyn_b03c(int * param_1, int param_2)
 * body: 00436668-0043669c
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TWinControl_dyn_b03c(int *param_1,int param_2)

{
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 uVar1;
  
  TControl_dyn_b03c(param_1,param_2);
  uVar1 = extraout_var;
  if ((PTR_DAT_0050aa88[9] != '\0') && (*(int *)(param_2 + 4) == 0)) {
    FUN_004349ac((int)param_1);
    uVar1 = extraout_var_00;
  }
  FUN_00434418((int)param_1,CONCAT22(uVar1,0xb03d));
  return;
}


