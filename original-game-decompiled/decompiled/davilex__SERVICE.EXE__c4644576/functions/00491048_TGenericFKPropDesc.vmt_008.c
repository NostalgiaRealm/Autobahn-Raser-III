
/* ==== TGenericFKPropDesc.vmt_008 @ 00491048 ==== 
 * signature: undefined TGenericFKPropDesc.vmt_008(void)
 * body: 00491048-0049107f
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

int TGenericFKPropDesc_vmt_008(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)TGenericContainerPropDesc_vmt_008(param_1);
  iVar2 = FUN_0040334c(piVar1,(int)&PTR_TAppPropDesc_vmt_000_00490f48);
  *(undefined1 *)(iVar2 + 0x40) = *(undefined1 *)(param_1 + 0x10);
  return iVar2;
}


