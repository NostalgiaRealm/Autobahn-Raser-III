
/* ==== TDatePropDesc.vmt_008 @ 00494f9c ==== 
 * signature: undefined TDatePropDesc.vmt_008(void)
 * body: 00494f9c-00494ffc
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

int TDatePropDesc_vmt_008(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = TAppPropDesc_vmt_008(param_1);
  iVar2 = FUN_004033b0(piVar1,(int)&PTR_TDatePropDesc_vmt_000_004949fc);
  FUN_00403e84((int *)(iVar2 + 0x30),(undefined4 *)param_1[0xc]);
  *(undefined4 *)(iVar2 + 0x34) = param_1[0xd];
  *(undefined4 *)(iVar2 + 0x38) = param_1[0xe];
  *(undefined4 *)(iVar2 + 0x3c) = param_1[0xf];
  *(undefined4 *)(iVar2 + 0x40) = param_1[0x10];
  return iVar2;
}


