
/* ==== TAppPropDesc.vmt_004 @ 0048d3cc ==== 
 * signature: undefined4 __register TAppPropDesc.vmt_004(undefined4 param_1, uint param_2)
 * body: 0048d3cc-0048d3f7
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

undefined4 TAppPropDesc_vmt_004(undefined4 param_1,uint param_2)

{
  int iVar1;
  undefined1 local_d;
  
  iVar1 = param_2 - 2;
  if ((param_2 < 2) || (iVar1 = param_2 - 0x100, iVar1 == 0)) {
    local_d = 1;
  }
  else {
    local_d = 0;
  }
  return CONCAT31((int3)((uint)iVar1 >> 8),local_d);
}


