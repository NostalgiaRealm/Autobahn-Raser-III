
/* ==== TIndexedLookupPropDesc.vmt_008 @ 004929d0 ==== 
 * signature: int __register TIndexedLookupPropDesc.vmt_008(undefined4 * param_1)
 * body: 004929d0-00492a27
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
  iVar2 = FUN_004033b0(piVar1,(int)&PTR_TIndexedLookupPropDesc_vmt_000_0049267c);
  if (param_1[0x11] != 0) {
    uVar3 = FUN_004031f0((int *)&PTR_TPersistent_vmt_000_004108b8,'\x01',extraout_ECX);
    *(undefined4 *)(iVar2 + 0x44) = uVar3;
    (**(code **)(**(int **)(iVar2 + 0x44) + 8))(*(int **)(iVar2 + 0x44),param_1[0x11]);
  }
  return iVar2;
}


