
/* ==== TStringPropDesc.vmt_008 @ 004900d4 ==== 
 * signature: undefined TStringPropDesc.vmt_008(void)
 * body: 004900d4-0049010b
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

int TStringPropDesc_vmt_008(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = TAppPropDesc_vmt_008(param_1);
  iVar2 = FUN_0040334c(piVar1,(int)&PTR_TStringPropDesc_vmt_000_0048fcf8);
  *(undefined4 *)(iVar2 + 0x30) = param_1[0xc];
  return iVar2;
}


