
/* ==== TWinControl.dyn_fff0 @ 00439170 ==== 
 * signature: undefined TWinControl.dyn_fff0(void)
 * body: 00439170-004391ae
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TWinControl_dyn_fff0(int *param_1,int *param_2,char param_3)

{
  undefined4 uVar1;
  
  TControl_dyn_fff0(param_1,param_2,param_3);
  uVar1 = FUN_00403334(param_2,(int)&PTR_TCustomAction_vmt_000_0043d0e4);
  if (((char)uVar1 != '\0') && ((param_3 == '\0' || (param_1[0x54] == 0)))) {
    param_1[0x54] = param_2[0x17];
  }
  return;
}


