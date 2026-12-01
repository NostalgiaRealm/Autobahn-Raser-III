
/* ==== TGenericContainerPropDesc.vmt_008 @ 004744e0 ==== 
 * signature: int __register TGenericContainerPropDesc.vmt_008(undefined4 * param_1)
 * body: 004744e0-00474534
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

int TGenericContainerPropDesc_vmt_008(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = TAppPropDesc_vmt_008(param_1);
  iVar2 = FUN_004033b0(piVar1,(int)&PTR_TAppPropDesc_vmt_000_004742f0);
  *(undefined4 *)(iVar2 + 0x30) = param_1[0xc];
  FUN_00403e84((int *)(iVar2 + 0x34),(undefined4 *)param_1[0xd]);
  *(undefined1 *)(iVar2 + 0x38) = *(undefined1 *)(param_1 + 0xe);
  return iVar2;
}


