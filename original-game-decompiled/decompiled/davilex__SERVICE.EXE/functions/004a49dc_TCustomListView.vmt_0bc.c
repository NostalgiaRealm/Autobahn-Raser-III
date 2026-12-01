
/* ==== TCustomListView.vmt_0bc @ 004a49dc ==== 
 * signature: undefined TCustomListView.vmt_0bc(void)
 * body: 004a49dc-004a4a04
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

uint TCustomListView_vmt_0bc(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uStack_8;
  
  uStack_8 = CONCAT31((int3)((uint)param_3 >> 8),1);
  if (*(short *)(param_1 + 0x286) != 0) {
    (**(code **)(param_1 + 0x284))(*(undefined4 *)(param_1 + 0x288),param_1,param_2,&uStack_8);
  }
  return uStack_8 & 0xff;
}


