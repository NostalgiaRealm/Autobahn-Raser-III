
/* ==== TDatePropDesc.vmt_004 @ 004bb570 ==== 
 * signature: undefined TDatePropDesc.vmt_004(void)
 * body: 004bb570-004bb59c
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

undefined1 TDatePropDesc_vmt_004(undefined4 param_1,uint param_2)

{
  undefined4 uVar1;
  undefined1 uStack_d;
  
  if (param_2 == 7) {
    uStack_d = 1;
  }
  else {
    uVar1 = TAppPropDesc_vmt_004(param_1,param_2);
    uStack_d = (undefined1)uVar1;
  }
  return uStack_d;
}


