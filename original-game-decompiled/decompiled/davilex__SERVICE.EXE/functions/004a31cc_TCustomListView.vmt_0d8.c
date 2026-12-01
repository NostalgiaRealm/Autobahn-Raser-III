
/* ==== TCustomListView.vmt_0d8 @ 004a31cc ==== 
 * signature: undefined TCustomListView.vmt_0d8(void)
 * body: 004a31cc-004a31ff
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

bool TCustomListView_vmt_0d8
               (int param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4,
               undefined1 param_5)

{
  bool bVar1;
  
  bVar1 = *(short *)(param_1 + 0x2b6) != 0;
  if (bVar1) {
    (**(code **)(param_1 + 0x2b4))
              (*(undefined4 *)(param_1 + 0x2b8),param_1,param_2,param_4,param_5,param_3);
  }
  return bVar1;
}


