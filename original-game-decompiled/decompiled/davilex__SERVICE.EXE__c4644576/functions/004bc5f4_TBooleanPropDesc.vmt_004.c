
/* ==== TBooleanPropDesc.vmt_004 @ 004bc5f4 ==== 
 * signature: undefined TBooleanPropDesc.vmt_004(void)
 * body: 004bc5f4-004bc620
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

undefined1 TBooleanPropDesc_vmt_004(undefined4 param_1,uint param_2)

{
  undefined4 uVar1;
  undefined1 uStack_d;
  
  if (param_2 == 0xb) {
    uStack_d = 1;
  }
  else {
    uVar1 = TAppPropDesc_vmt_004(param_1,param_2);
    uStack_d = (undefined1)uVar1;
  }
  return uStack_d;
}


