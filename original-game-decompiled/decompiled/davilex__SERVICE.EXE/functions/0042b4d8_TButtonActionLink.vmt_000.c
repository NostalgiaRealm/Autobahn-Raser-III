
/* ==== TButtonActionLink.vmt_000 @ 0042b4d8 ==== 
 * signature: undefined TButtonActionLink.vmt_000(void)
 * body: 0042b4d8-0042b4f9
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TButtonActionLink_vmt_000(int param_1,int *param_2)

{
  undefined4 uVar1;
  
  TWinControlActionLink_vmt_000(param_1,param_2);
  uVar1 = FUN_004033b0(param_2,(int)&PTR_TWinControl_vmt_000_004271ac);
  *(undefined4 *)(param_1 + 0x18) = uVar1;
  return;
}


