
/* ==== TWinControlActionLink.vmt_000 @ 00433570 ==== 
 * signature: undefined __register TWinControlActionLink.vmt_000(int param_1, int * param_2)
 * body: 00433570-00433591
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TWinControlActionLink_vmt_000(int param_1,int *param_2)

{
  undefined4 uVar1;
  
  TControlActionLink_vmt_000(param_1,param_2);
  uVar1 = FUN_004033b0(param_2,(int)&PTR_TWinControl_vmt_000_0042dac8);
  *(undefined4 *)(param_1 + 0x14) = uVar1;
  return;
}


