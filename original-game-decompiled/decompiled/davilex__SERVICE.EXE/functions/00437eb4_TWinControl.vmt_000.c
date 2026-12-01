
/* ==== TWinControl.vmt_000 @ 00437eb4 ==== 
 * signature: undefined TWinControl.vmt_000(void)
 * body: 00437eb4-00437ee3
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TWinControl_vmt_000(int *param_1,int *param_2)

{
  undefined4 uVar1;
  
  TControl_vmt_000(param_1,param_2);
  uVar1 = FUN_00403398(param_2,(int)&PTR_TCustomAction_vmt_000_0043bdac);
  if ((char)uVar1 != '\0') {
    FUN_0043c6ec(param_2,param_1[0x51]);
  }
  return;
}


