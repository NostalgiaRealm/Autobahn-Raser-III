
/* ==== TControl.dyn_ffe3 @ 00431cfc ==== 
 * signature: undefined __register TControl.dyn_ffe3(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 00431cfc-00431d25
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TControl_dyn_ffe3(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (*(short *)(param_1 + 0xfe) != 0) {
    (**(code **)(param_1 + 0xfc))(*(undefined4 *)(param_1 + 0x100),param_1,param_2,param_4,param_3);
  }
  return;
}


