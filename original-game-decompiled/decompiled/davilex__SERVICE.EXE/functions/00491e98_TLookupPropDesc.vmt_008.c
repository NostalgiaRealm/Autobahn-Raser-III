
/* ==== TLookupPropDesc.vmt_008 @ 00491e98 ==== 
 * signature: int __register TLookupPropDesc.vmt_008(undefined4 * param_1)
 * body: 00491e98-00491efb
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

int TLookupPropDesc_vmt_008(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_ECX;
  
  piVar1 = TAppPropDesc_vmt_008(param_1);
  iVar2 = FUN_004033b0(piVar1,(int)&PTR_TAppPropDesc_vmt_000_00491d24);
  *(undefined4 *)(iVar2 + 0x30) = param_1[0xc];
  if (param_1[0xd] != 0) {
    uVar3 = FUN_004031f0((int *)&PTR_TPersistent_vmt_000_004108b8,'\x01',extraout_ECX);
    *(undefined4 *)(iVar2 + 0x34) = uVar3;
    (**(code **)(**(int **)(iVar2 + 0x34) + 8))(*(int **)(iVar2 + 0x34),param_1[0xd]);
  }
  return iVar2;
}


