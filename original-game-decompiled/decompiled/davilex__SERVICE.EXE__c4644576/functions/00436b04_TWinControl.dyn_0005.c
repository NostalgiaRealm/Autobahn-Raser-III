
/* ==== TWinControl.dyn_0005 @ 00436b04 ==== 
 * signature: undefined __register TWinControl.dyn_0005(int * param_1, undefined4 param_2)
 * body: 00436b04-00436b34
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TWinControl_dyn_0005(int *param_1,undefined4 param_2)

{
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  
  FUN_004389bc((int)param_1);
  (**(code **)(*param_1 + -0x10))(param_1,param_2);
  FUN_004351ac(param_1);
  if ((*(byte *)(param_1 + 8) & 1) == 0) {
    FUN_00403398(param_1,extraout_EDX,extraout_ECX);
  }
  return;
}


