
/* ==== TCustomListView.vmt_0b8 @ 004ae1cc ==== 
 * signature: undefined TCustomListView.vmt_0b8(void)
 * body: 004ae1cc-004ae220
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

uint TCustomListView_vmt_0b8(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uStack_10;
  
  uStack_10 = CONCAT31((int3)((uint)param_3 >> 8),1);
  if (((char)param_3 == '\0') && (*(short *)(param_1 + 0x2ca) != 0)) {
    (**(code **)(param_1 + 0x2c8))(*(undefined4 *)(param_1 + 0x2cc),param_1,param_2,&uStack_10);
  }
  if (*(short *)(param_1 + 0x282) != 0) {
    (**(code **)(param_1 + 0x280))
              (*(undefined4 *)(param_1 + 0x284),param_1,param_2,&uStack_10,param_3);
  }
  return uStack_10 & 0xff;
}


