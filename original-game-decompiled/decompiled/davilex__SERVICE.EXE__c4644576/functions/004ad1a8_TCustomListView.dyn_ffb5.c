
/* ==== TCustomListView.dyn_ffb5 @ 004ad1a8 ==== 
 * signature: undefined TCustomListView.dyn_ffb5(void)
 * body: 004ad1a8-004ad1d0
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

uint TCustomListView_dyn_ffb5(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uStack_8;
  
  uStack_8 = CONCAT31((int3)((uint)param_3 >> 8),1);
  if (*(short *)(param_1 + 0x31a) != 0) {
    (**(code **)(param_1 + 0x318))(*(undefined4 *)(param_1 + 0x31c),param_1,param_2,&uStack_8);
  }
  return uStack_8 & 0xff;
}


