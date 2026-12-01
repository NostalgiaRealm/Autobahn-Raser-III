
/* ==== TLookupPropDesc.vmt_008 @ 0049c4e8 ==== 
 * signature: int __register TLookupPropDesc.vmt_008(undefined4 * param_1)
 * body: 0049c4e8-0049c54b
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
  iVar2 = FUN_0040334c(piVar1,(int)&PTR_TAppPropDesc_vmt_000_0049c374);
  *(undefined4 *)(iVar2 + 0x30) = param_1[0xc];
  if (param_1[0xd] != 0) {
    uVar3 = FUN_0040318c((int *)&PTR_TPersistent_vmt_000_00410ec4,'\x01',extraout_ECX);
    *(undefined4 *)(iVar2 + 0x34) = uVar3;
    (**(code **)(**(int **)(iVar2 + 0x34) + 8))(*(int **)(iVar2 + 0x34),param_1[0xd]);
  }
  return iVar2;
}


