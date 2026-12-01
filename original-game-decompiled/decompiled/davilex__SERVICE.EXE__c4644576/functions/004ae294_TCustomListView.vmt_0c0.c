
/* ==== TCustomListView.vmt_0c0 @ 004ae294 ==== 
 * signature: undefined1 __register TCustomListView.vmt_0c0(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined2 param_5)
 * body: 004ae294-004ae30a
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

undefined1
TCustomListView_vmt_0c0
          (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined2 param_5)

{
  undefined1 local_d;
  undefined4 local_c;
  undefined4 local_8;
  
  local_d = 1;
  local_c = param_3;
  local_8 = param_2;
  if (((char)param_4 == '\0') && (*(short *)(param_1 + 0x2da) != 0)) {
    (**(code **)(param_1 + 0x2d8))
              (*(undefined4 *)(param_1 + 0x2dc),param_1,param_2,&local_d,param_5,param_3);
  }
  if (*(short *)(param_1 + 0x292) != 0) {
    (**(code **)(param_1 + 0x290))
              (*(undefined4 *)(param_1 + 0x294),param_1,local_8,&local_d,param_4,param_5,local_c);
  }
  return local_d;
}


