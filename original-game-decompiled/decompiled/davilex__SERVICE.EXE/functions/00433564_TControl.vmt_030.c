
/* ==== TControl.vmt_030 @ 00433564 ==== 
 * signature: undefined __register TControl.vmt_030(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 00433564-0043356d
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TControl_vmt_030(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x80) = param_2;
  *(undefined4 *)(param_1 + 0x7c) = param_3;
  return;
}


