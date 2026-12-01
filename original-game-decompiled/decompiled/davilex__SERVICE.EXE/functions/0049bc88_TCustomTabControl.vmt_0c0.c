
/* ==== TCustomTabControl.vmt_0c0 @ 0049bc88 ==== 
 * signature: undefined4 __register TCustomTabControl.vmt_0c0(int param_1, undefined4 param_2)
 * body: 0049bc88-0049bcaf
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

undefined4 TCustomTabControl_vmt_0c0(int param_1,undefined4 param_2)

{
  undefined4 local_8;
  
  local_8 = param_2;
  if (*(short *)(param_1 + 0x232) != 0) {
    (**(code **)(param_1 + 0x230))(*(undefined4 *)(param_1 + 0x234),param_1,param_2,&local_8);
  }
  return local_8;
}


