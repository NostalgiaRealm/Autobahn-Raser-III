
/* ==== TCustomListView.vmt_0cc @ 004ac0c8 ==== 
 * signature: undefined TCustomListView.vmt_0cc(void)
 * body: 004ac0c8-004ac0ec
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

undefined4 TCustomListView_vmt_0cc(int param_1,undefined4 param_2)

{
  if (*(short *)(param_1 + 0x2e2) != 0) {
    (**(code **)(param_1 + 0x2e0))(*(undefined4 *)(param_1 + 0x2e4),param_1,param_2);
    return 1;
  }
  return 0;
}


