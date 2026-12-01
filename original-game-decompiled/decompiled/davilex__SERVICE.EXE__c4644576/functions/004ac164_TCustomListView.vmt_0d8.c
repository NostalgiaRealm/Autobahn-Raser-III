
/* ==== TCustomListView.vmt_0d8 @ 004ac164 ==== 
 * signature: undefined TCustomListView.vmt_0d8(void)
 * body: 004ac164-004ac197
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

bool TCustomListView_vmt_0d8
               (int param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4,
               undefined1 param_5)

{
  bool bVar1;
  
  bVar1 = *(short *)(param_1 + 0x2fa) != 0;
  if (bVar1) {
    (**(code **)(param_1 + 0x2f8))
              (*(undefined4 *)(param_1 + 0x2fc),param_1,param_2,param_4,param_5,param_3);
  }
  return bVar1;
}


