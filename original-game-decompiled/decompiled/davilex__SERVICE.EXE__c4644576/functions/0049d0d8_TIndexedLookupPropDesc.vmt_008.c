
/* ==== TIndexedLookupPropDesc.vmt_008 @ 0049d0d8 ==== 
 * signature: int __register TIndexedLookupPropDesc.vmt_008(undefined4 * param_1)
 * body: 0049d0d8-0049d12f
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

int TIndexedLookupPropDesc_vmt_008(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_ECX;
  
  piVar1 = (int *)TNumericPropDesc_vmt_008(param_1);
  iVar2 = FUN_0040334c(piVar1,(int)&PTR_TIndexedLookupPropDesc_vmt_000_0049cd74);
  if (param_1[0x12] != 0) {
    uVar3 = FUN_0040318c((int *)&PTR_TPersistent_vmt_000_00410ec4,'\x01',extraout_ECX);
    *(undefined4 *)(iVar2 + 0x48) = uVar3;
    (**(code **)(**(int **)(iVar2 + 0x48) + 8))(*(int **)(iVar2 + 0x48),param_1[0x12]);
  }
  return iVar2;
}


