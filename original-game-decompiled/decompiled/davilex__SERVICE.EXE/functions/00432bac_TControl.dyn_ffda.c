
/* ==== TControl.dyn_ffda @ 00432bac ==== 
 * signature: undefined __register TControl.dyn_ffda(int param_1, undefined1 param_2, undefined4 param_3, undefined4 param_4)
 * body: 00432bac-00432bdb
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TControl_dyn_ffda(int param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4)

{
  if (*(short *)(param_1 + 0xbe) != 0) {
    (**(code **)(param_1 + 0xbc))(*(undefined4 *)(param_1 + 0xc0),param_1,param_2,param_4,param_3);
  }
  return;
}


