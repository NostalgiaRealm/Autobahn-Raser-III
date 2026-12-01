
/* ==== TStringPropDesc.vmt_008 @ 00486c98 ==== 
 * signature: undefined TStringPropDesc.vmt_008(void)
 * body: 00486c98-00486ccf
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

int TStringPropDesc_vmt_008(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = TAppPropDesc_vmt_008(param_1);
  iVar2 = FUN_004033b0(piVar1,(int)&PTR_TStringPropDesc_vmt_000_00486980);
  *(undefined4 *)(iVar2 + 0x30) = param_1[0xc];
  return iVar2;
}


