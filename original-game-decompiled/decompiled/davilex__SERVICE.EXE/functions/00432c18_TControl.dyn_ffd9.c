
/* ==== TControl.dyn_ffd9 @ 00432c18 ==== 
 * signature: undefined __register TControl.dyn_ffd9(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 00432c18-00432c4d
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TControl_dyn_ffd9(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                      undefined4 param_5)

{
  if (*(short *)(param_1 + 0xc6) != 0) {
    (**(code **)(param_1 + 0xc4))
              (*(undefined4 *)(param_1 + 200),param_1,param_2,param_4,param_5,param_3);
  }
  return;
}


