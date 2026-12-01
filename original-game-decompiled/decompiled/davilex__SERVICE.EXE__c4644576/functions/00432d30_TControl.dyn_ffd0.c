
/* ==== TControl.dyn_ffd0 @ 00432d30 ==== 
 * signature: undefined TControl.dyn_ffd0(void)
 * body: 00432d30-00432d59
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TControl_dyn_ffd0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (*(short *)(param_1 + 0xd2) != 0) {
    (**(code **)(param_1 + 0xd0))(*(undefined4 *)(param_1 + 0xd4),param_1,param_2,param_4,param_3);
  }
  return;
}


