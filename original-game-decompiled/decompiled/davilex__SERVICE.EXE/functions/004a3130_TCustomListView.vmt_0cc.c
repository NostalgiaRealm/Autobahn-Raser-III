
/* ==== TCustomListView.vmt_0cc @ 004a3130 ==== 
 * signature: undefined TCustomListView.vmt_0cc(void)
 * body: 004a3130-004a3154
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

undefined4 TCustomListView_vmt_0cc(int param_1,undefined4 param_2)

{
  if (*(short *)(param_1 + 0x29e) != 0) {
    (**(code **)(param_1 + 0x29c))(*(undefined4 *)(param_1 + 0x2a0),param_1,param_2);
    return 1;
  }
  return 0;
}


