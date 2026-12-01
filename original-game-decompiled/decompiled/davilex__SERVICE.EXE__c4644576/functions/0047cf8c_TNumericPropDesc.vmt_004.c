
/* ==== TNumericPropDesc.vmt_004 @ 0047cf8c ==== 
 * signature: undefined1 __register TNumericPropDesc.vmt_004(undefined4 param_1, uint param_2)
 * body: 0047cf8c-0047cfc2
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

undefined1 TNumericPropDesc_vmt_004(undefined4 param_1,uint param_2)

{
  undefined4 uVar1;
  undefined1 local_d;
  
  if ((param_2 - 2 < 5) || (param_2 - 2 == 0xf)) {
    local_d = 1;
  }
  else {
    uVar1 = TAppPropDesc_vmt_004(param_1,param_2);
    local_d = (undefined1)uVar1;
  }
  return local_d;
}


