
/* ==== TDaviSpeedButton.dyn_fff0 @ 004b3880 ==== 
 * signature: undefined TDaviSpeedButton.dyn_fff0(void)
 * body: 004b3880-004b38fc
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TDaviSpeedButton_dyn_fff0(int *param_1,int *param_2,char param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  TControl_dyn_fff0(param_1,param_2,param_3);
  uVar1 = FUN_00403334(param_2,(int)&PTR_TCustomAction_vmt_000_0043d0e4);
  if (((((char)uVar1 != '\0') && (param_2[0x13] != 0)) && (*(int *)(param_2[0x13] + 0x2c) != 0)) &&
     (-1 < param_2[0x19])) {
    iVar2 = FUN_0043e5c4(*(int **)(param_2[0x13] + 0x2c));
    if (param_2[0x19] < iVar2) {
      FUN_004b3810(*(undefined4 *)(param_2[0x13] + 0x2c),param_2[0x19]);
    }
  }
  return;
}


