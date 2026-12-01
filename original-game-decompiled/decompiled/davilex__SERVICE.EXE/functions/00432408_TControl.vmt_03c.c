
/* ==== TControl.vmt_03c @ 00432408 ==== 
 * signature: undefined __register TControl.vmt_03c(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 00432408-00432435
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TControl_vmt_03c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                     undefined4 param_5)

{
  if (*(short *)(param_1 + 0xae) != 0) {
    (**(code **)(param_1 + 0xac))
              (*(undefined4 *)(param_1 + 0xb0),param_1,param_2,param_4,param_5,param_3);
  }
  return;
}


