
/* ==== TBooleanPropDesc.vmt_008 @ 00495d20 ==== 
 * signature: undefined TBooleanPropDesc.vmt_008(void)
 * body: 00495d20-00495d6d
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

int TBooleanPropDesc_vmt_008(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = TAppPropDesc_vmt_008(param_1);
  iVar2 = FUN_004033b0(piVar1,(int)&PTR_TAppPropDesc_vmt_000_00495a20);
  FUN_00403e84((int *)(iVar2 + 0x30),(undefined4 *)param_1[0xc]);
  FUN_00403e84((int *)(iVar2 + 0x34),(undefined4 *)param_1[0xd]);
  return iVar2;
}


