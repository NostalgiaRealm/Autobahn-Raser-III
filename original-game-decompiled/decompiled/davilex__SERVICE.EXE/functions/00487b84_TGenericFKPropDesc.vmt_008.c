
/* ==== TGenericFKPropDesc.vmt_008 @ 00487b84 ==== 
 * signature: undefined TGenericFKPropDesc.vmt_008(void)
 * body: 00487b84-00487bbb
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

int TGenericFKPropDesc_vmt_008(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)TGenericContainerPropDesc_vmt_008(param_1);
  iVar2 = FUN_004033b0(piVar1,(int)&PTR_TAppPropDesc_vmt_000_00487a84);
  *(undefined1 *)(iVar2 + 0x3c) = *(undefined1 *)(param_1 + 0xf);
  return iVar2;
}


