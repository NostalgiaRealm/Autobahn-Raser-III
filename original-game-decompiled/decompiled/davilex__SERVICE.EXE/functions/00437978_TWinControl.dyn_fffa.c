
/* ==== TWinControl.dyn_fffa @ 00437978 ==== 
 * signature: undefined __register TWinControl.dyn_fffa(undefined4 param_1, int * param_2, int param_3)
 * body: 00437978-004379b7
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TWinControl_dyn_fffa(undefined4 param_1,int *param_2,int param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00403398(param_2,(int)&PTR_TWinControl_vmt_000_0042dac8);
  if ((char)uVar1 != '\0') {
    FUN_00436ed8((int)param_2,param_3);
    return;
  }
  uVar1 = FUN_00403398(param_2,(int)&PTR_TControl_vmt_000_0042d55c);
  if ((char)uVar1 != '\0') {
    FUN_00431744(param_2,param_3);
  }
  return;
}


