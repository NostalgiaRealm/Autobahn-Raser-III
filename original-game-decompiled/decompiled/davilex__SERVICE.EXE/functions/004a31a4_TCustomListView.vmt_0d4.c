
/* ==== TCustomListView.vmt_0d4 @ 004a31a4 ==== 
 * signature: undefined TCustomListView.vmt_0d4(void)
 * body: 004a31a4-004a31c9
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

undefined4 TCustomListView_vmt_0d4(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (*(short *)(param_1 + 0x2ae) != 0) {
    (**(code **)(param_1 + 0x2ac))(*(undefined4 *)(param_1 + 0x2b0),param_1,param_2,param_3);
    return 1;
  }
  return 0;
}


