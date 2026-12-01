
/* ==== TCustomTabControl.vmt_0bc @ 0049bc20 ==== 
 * signature: undefined __register TCustomTabControl.vmt_0bc(int param_1, undefined4 param_2, RECT * param_3, undefined1 param_4)
 * body: 0049bc20-0049bc58
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TCustomTabControl_vmt_0bc(int param_1,undefined4 param_2,RECT *param_3,undefined1 param_4)

{
  if (*(short *)(param_1 + 0x22a) == 0) {
    FUN_0041c548(*(int **)(param_1 + 0x1ec),param_3);
  }
  else {
    (**(code **)(param_1 + 0x228))(*(undefined4 *)(param_1 + 0x22c),param_1,param_2,param_4,param_3)
    ;
  }
  return;
}


