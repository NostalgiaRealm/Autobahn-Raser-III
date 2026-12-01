
/* ==== TCustomListView.vmt_0d0 @ 004a3158 ==== 
 * signature: undefined TCustomListView.vmt_0d0(void)
 * body: 004a3158-004a31a1
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

undefined4
TCustomListView_vmt_0d0
          (int param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4,undefined1 param_5,
          undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  if (*(short *)(param_1 + 0x2a6) != 0) {
    (**(code **)(param_1 + 0x2a4))
              (*(undefined4 *)(param_1 + 0x2a8),param_1,param_2,&uStack_8,param_4,param_5,param_6,
               param_7,param_8,param_3);
  }
  return uStack_8;
}


