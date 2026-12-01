
/* ==== TCustomListView.vmt_0c0 @ 004a4a08 ==== 
 * signature: undefined TCustomListView.vmt_0c0(void)
 * body: 004a4a08-004a4a42
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

undefined1 TCustomListView_vmt_0c0(int param_1,undefined4 param_2,undefined2 param_3)

{
  undefined1 auStack_7 [3];
  
  if (*(short *)(param_1 + 0x28e) != 0) {
    (**(code **)(param_1 + 0x28c))
              (*(undefined4 *)(param_1 + 0x290),param_1,param_2,auStack_7,param_3);
  }
  return 1;
}


