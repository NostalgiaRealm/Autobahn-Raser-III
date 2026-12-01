
/* ==== TGenericContainerPropDesc.vmt_008 @ 0047b810 ==== 
 * signature: int __register TGenericContainerPropDesc.vmt_008(undefined4 * param_1)
 * body: 0047b810-0047b864
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

int TGenericContainerPropDesc_vmt_008(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = TAppPropDesc_vmt_008(param_1);
  iVar2 = FUN_0040334c(piVar1,(int)&PTR_TAppPropDesc_vmt_000_0047b620);
  *(undefined4 *)(iVar2 + 0x30) = param_1[0xc];
  FUN_00403f2c((int *)(iVar2 + 0x34),(undefined4 *)param_1[0xd]);
  *(undefined1 *)(iVar2 + 0x38) = *(undefined1 *)(param_1 + 0xe);
  return iVar2;
}


