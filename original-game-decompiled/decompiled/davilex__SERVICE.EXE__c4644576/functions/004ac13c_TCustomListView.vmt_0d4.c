
/* ==== TCustomListView.vmt_0d4 @ 004ac13c ==== 
 * signature: undefined TCustomListView.vmt_0d4(void)
 * body: 004ac13c-004ac161
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

undefined4 TCustomListView_vmt_0d4(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (*(short *)(param_1 + 0x2f2) != 0) {
    (**(code **)(param_1 + 0x2f0))(*(undefined4 *)(param_1 + 0x2f4),param_1,param_2,param_3);
    return 1;
  }
  return 0;
}


