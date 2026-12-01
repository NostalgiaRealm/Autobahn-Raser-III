
/* ==== TCustomListView.dyn_ffb7 @ 004a3c4c ==== 
 * signature: undefined TCustomListView.dyn_ffb7(void)
 * body: 004a3c4c-004a3c74
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

uint TCustomListView_dyn_ffb7(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uStack_8;
  
  uStack_8 = CONCAT31((int3)((uint)param_3 >> 8),1);
  if (*(short *)(param_1 + 0x2ce) != 0) {
    (**(code **)(param_1 + 0x2cc))(*(undefined4 *)(param_1 + 0x2d0),param_1,param_2,&uStack_8);
  }
  return uStack_8 & 0xff;
}


