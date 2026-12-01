
/* ==== TBooleanPropDesc.vmt_008 @ 004bc624 ==== 
 * signature: undefined TBooleanPropDesc.vmt_008(void)
 * body: 004bc624-004bc671
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

int TBooleanPropDesc_vmt_008(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = TAppPropDesc_vmt_008(param_1);
  iVar2 = FUN_0040334c(piVar1,(int)&PTR_TAppPropDesc_vmt_000_004bc310);
  FUN_00403f2c((int *)(iVar2 + 0x30),(undefined4 *)param_1[0xc]);
  FUN_00403f2c((int *)(iVar2 + 0x34),(undefined4 *)param_1[0xd]);
  return iVar2;
}


