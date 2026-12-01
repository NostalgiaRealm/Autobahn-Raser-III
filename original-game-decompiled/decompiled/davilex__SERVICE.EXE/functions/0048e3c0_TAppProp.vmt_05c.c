
/* ==== TAppProp.vmt_05c @ 0048e3c0 ==== 
 * signature: undefined4 __register TAppProp.vmt_05c(int * param_1, undefined4 param_2, undefined1 param_3)
 * body: 0048e3c0-0048e3e8
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

undefined4 TAppProp_vmt_05c(int *param_1,undefined4 param_2,undefined1 param_3)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*param_1 + 0x30))(param_1,param_2,param_3);
  return uVar1;
}


