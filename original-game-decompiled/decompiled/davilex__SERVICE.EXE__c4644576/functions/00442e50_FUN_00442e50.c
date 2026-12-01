
/* ==== FUN_00442e50 @ 00442e50 ==== 
 * signature: undefined __register FUN_00442e50(int * param_1, int param_2, int param_3)
 * body: 00442e50-00442efc
 */

void FUN_00442e50(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int extraout_ECX;
  
  iVar1 = param_3;
  if (*(int *)(param_3 + 0x58) != 0) {
    FUN_0044050c((undefined4 *)PTR_PTR_005246fc);
    iVar1 = extraout_ECX;
  }
  if (param_1[0x14] == 0) {
    iVar1 = FUN_0040318c((int *)&PTR_TList_vmt_000_00410998,'\x01',iVar1);
    param_1[0x14] = iVar1;
  }
  iVar1 = param_2 + -1;
  if ((-1 < iVar1) && (iVar1 < *(int *)(param_1[0x14] + 8))) {
    iVar2 = FUN_004125c0((undefined4 *)param_1[0x14],iVar1);
    if (*(byte *)(param_3 + 0x33) < *(byte *)(iVar2 + 0x33)) {
      iVar1 = FUN_004125c0((undefined4 *)param_1[0x14],iVar1);
      TMenuItem_set_GroupIndex(param_3,*(byte *)(iVar1 + 0x33));
    }
  }
  FUN_00441314((int)param_1,param_2,*(byte *)(param_3 + 0x33));
  FUN_0041263c((int *)param_1[0x14],param_2,param_3);
  *(int **)(param_3 + 0x58) = param_1;
  *(int **)(param_3 + 0x7c) = param_1;
  *(code **)(param_3 + 0x78) = FUN_00443078;
  if (param_1[10] != 0) {
    FUN_00441290(param_1);
  }
  iVar1 = FUN_00442cc4((int)param_1);
  (**(code **)(*param_1 + 0x38))(param_1,iVar1 == 1);
  return;
}


