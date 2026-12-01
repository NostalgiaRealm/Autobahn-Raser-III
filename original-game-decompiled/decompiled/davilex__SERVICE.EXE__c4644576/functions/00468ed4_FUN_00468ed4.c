
/* ==== FUN_00468ed4 @ 00468ed4 ==== 
 * signature: undefined __register FUN_00468ed4(int param_1, undefined4 param_2, int param_3, uint * param_4)
 * body: 00468ed4-00469053;0046906b-00469088
 */

void FUN_00468ed4(int param_1,undefined4 param_2,int param_3,uint *param_4)

{
  int iVar1;
  undefined4 uVar2;
  int *in_FS_OFFSET;
  int iStackY_40;
  code *pcStackY_3c;
  undefined1 *puStackY_38;
  int iVar3;
  int iStack_30;
  code *pcStack_2c;
  undefined1 *puStack_28;
  undefined4 local_18;
  undefined1 local_14;
  int local_10;
  int *local_c;
  undefined4 local_8;
  
  local_10 = 0;
  puStack_28 = (undefined1 *)0x468ef1;
  local_8 = param_2;
  FUN_00404328((int)param_4);
  pcStack_2c = thunk_FUN_0040391c;
  iStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_30;
  iVar3 = 0x468f06;
  puStack_28 = &stack0xfffffffc;
  iVar1 = FUN_00468c20(param_1);
  if (iVar1 == 0) {
    iVar3 = 0;
    puStackY_38 = (undefined1 *)0x468f1b;
    FUN_004065fc((undefined4 *)PTR_PTR_00524614,&local_10);
    local_18 = *(undefined4 *)(param_1 + 0xc);
    local_14 = 0xb;
    puStackY_38 = (undefined1 *)0x468f34;
    FUN_00468298(local_10,&local_18,0,iVar3);
  }
  puStackY_38 = (undefined1 *)0x468f3e;
  local_c = (int *)(**(code **)(iVar1 + 0x2c))(iVar1,1,local_8);
  pcStackY_3c = thunk_FUN_00403668;
  iStackY_40 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStackY_40;
  puStackY_38 = &stack0xfffffffc;
  uVar2 = TFieldDef_get_Size(param_1);
  (**(code **)(*local_c + 0xb4))(local_c,uVar2);
  if (param_4 == (uint *)0x0) {
    TField_set_FieldName((int)local_c,*(uint **)(param_1 + 0xc));
  }
  else {
    TField_set_FieldName((int)local_c,param_4);
  }
  *(bool *)((int)local_c + 0x39) = (*(byte *)(param_1 + 0x22) & 4) != 0;
  TField_set_ReadOnly((int)local_c,(*(byte *)(param_1 + 0x22) & 2) != 0);
  (**(code **)(*local_c + 0xcc))(local_c,*(undefined1 *)(param_1 + 0x21));
  uVar2 = FUN_00403334(local_c,(int)&PTR_TPersistent_vmt_000_00466150);
  if ((char)uVar2 != '\0') {
    local_c[0x3c] = *(int *)(param_1 + 0x14);
  }
  if (param_3 == 0) {
    (**(code **)(*local_c + 0xa8))(local_c,*(undefined4 *)(*(int *)(param_1 + 4) + 0x1c));
  }
  else {
    (**(code **)(*local_c + 0xb0))(local_c,param_3);
  }
  if (((*(byte *)(param_1 + 0x22) & 0x20) != 0) || (*(char *)(param_1 + 0x21) == '\x17')) {
    uVar2 = FUN_00403334(local_c,(int)&PTR_TPersistent_vmt_000_004647f8);
    if ((char)uVar2 != '\0') {
      *(undefined1 *)(local_c + 0x34) = 1;
    }
  }
  if (*(char *)(param_1 + 0x20) != '\0') {
    (**(code **)(*local_c + 0xac))(local_c,3);
  }
  if ((*(byte *)(param_1 + 0x22) & 0x10) != 0) {
    uVar2 = FUN_00403334(local_c,(int)&PTR_TPersistent_vmt_000_004667b8);
    if ((char)uVar2 != '\0') {
      FUN_0046eef0((int)local_c,1);
    }
  }
  *in_FS_OFFSET = iStackY_40;
  *in_FS_OFFSET = iVar3;
  pcStack_2c = FUN_00469090;
  iStack_30 = 0x469080;
  FUN_00403ed8(&local_10);
  iStack_30 = 0x469088;
  FUN_00403ed8((int *)&param_4);
  return;
}


