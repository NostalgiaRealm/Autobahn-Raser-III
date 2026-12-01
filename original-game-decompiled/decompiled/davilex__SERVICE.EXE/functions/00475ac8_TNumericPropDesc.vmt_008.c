
/* ==== TNumericPropDesc.vmt_008 @ 00475ac8 ==== 
 * signature: int __register TNumericPropDesc.vmt_008(undefined4 * param_1)
 * body: 00475ac8-00475b27
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

int TNumericPropDesc_vmt_008(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = TAppPropDesc_vmt_008(param_1);
  iVar2 = FUN_004033b0(piVar1,(int)&PTR_TAppPropDesc_vmt_000_004759cc);
  *(undefined4 *)(iVar2 + 0x30) = param_1[0xc];
  *(undefined4 *)(iVar2 + 0x34) = param_1[0xd];
  *(undefined2 *)(iVar2 + 0x38) = *(undefined2 *)(param_1 + 0xe);
  *(undefined4 *)(iVar2 + 0x3a) = *(undefined4 *)((int)param_1 + 0x3a);
  *(undefined4 *)(iVar2 + 0x3e) = *(undefined4 *)((int)param_1 + 0x3e);
  *(undefined2 *)(iVar2 + 0x42) = *(undefined2 *)((int)param_1 + 0x42);
  return iVar2;
}


