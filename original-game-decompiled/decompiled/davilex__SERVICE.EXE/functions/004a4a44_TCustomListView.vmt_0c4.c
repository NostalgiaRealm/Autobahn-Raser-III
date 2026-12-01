
/* ==== TCustomListView.vmt_0c4 @ 004a4a44 ==== 
 * signature: undefined1 __register TCustomListView.vmt_0c4(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined2 param_5)
 * body: 004a4a44-004a4a7b
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

undefined1
TCustomListView_vmt_0c4
          (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined2 param_5)

{
  undefined1 local_5;
  
  local_5 = 1;
  if (*(short *)(param_1 + 0x296) != 0) {
    (**(code **)(param_1 + 0x294))
              (*(undefined4 *)(param_1 + 0x298),param_1,param_2,&local_5,param_5,param_3);
  }
  return local_5;
}


