
/* ==== TDatePropDesc.vmt_008 @ 004bb818 ==== 
 * signature: undefined TDatePropDesc.vmt_008(void)
 * body: 004bb818-004bb878
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

int TDatePropDesc_vmt_008(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = TAppPropDesc_vmt_008(param_1);
  iVar2 = FUN_0040334c(piVar1,(int)&PTR_TDatePropDesc_vmt_000_004bb248);
  FUN_00403f2c((int *)(iVar2 + 0x30),(undefined4 *)param_1[0xc]);
  *(undefined4 *)(iVar2 + 0x38) = param_1[0xe];
  *(undefined4 *)(iVar2 + 0x3c) = param_1[0xf];
  *(undefined4 *)(iVar2 + 0x40) = param_1[0x10];
  *(undefined4 *)(iVar2 + 0x44) = param_1[0x11];
  return iVar2;
}


