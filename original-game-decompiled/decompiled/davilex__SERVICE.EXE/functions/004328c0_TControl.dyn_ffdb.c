
/* ==== TControl.dyn_ffdb @ 004328c0 ==== 
 * signature: undefined __register TControl.dyn_ffdb(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 004328c0-004328f5
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TControl_dyn_ffdb(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                      undefined4 param_5)

{
  if (*(short *)(param_1 + 0xb6) != 0) {
    (**(code **)(param_1 + 0xb4))
              (*(undefined4 *)(param_1 + 0xb8),param_1,param_2,param_4,param_5,param_3);
  }
  return;
}


