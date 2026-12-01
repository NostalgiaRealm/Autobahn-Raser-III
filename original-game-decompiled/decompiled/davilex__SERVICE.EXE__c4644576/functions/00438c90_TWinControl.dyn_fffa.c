
/* ==== TWinControl.dyn_fffa @ 00438c90 ==== 
 * signature: undefined __register TWinControl.dyn_fffa(undefined4 param_1, int * param_2, int param_3)
 * body: 00438c90-00438ccf
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TWinControl_dyn_fffa(undefined4 param_1,int *param_2,int param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00403334(param_2,(int)&PTR_TWinControl_vmt_000_0042ea84);
  if ((char)uVar1 != '\0') {
    FUN_0043839c((int)param_2,param_3);
    return;
  }
  uVar1 = FUN_00403334(param_2,(int)&PTR_TControl_vmt_000_0042e50c);
  if ((char)uVar1 != '\0') {
    FUN_00432800(param_2,param_3);
  }
  return;
}


