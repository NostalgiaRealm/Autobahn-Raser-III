
/* ==== TBasicAction.dyn_fff0 @ 004194bc ==== 
 * signature: undefined4 __register TBasicAction.dyn_fff0(int param_1)
 * body: 004194bc-004194d5
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

undefined4 TBasicAction_dyn_fff0(int param_1)

{
  undefined4 uVar1;
  
  if (*(short *)(param_1 + 0x2e) != 0) {
    uVar1 = (**(code **)(param_1 + 0x2c))(*(undefined4 *)(param_1 + 0x30),param_1);
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  }
  return 0;
}


