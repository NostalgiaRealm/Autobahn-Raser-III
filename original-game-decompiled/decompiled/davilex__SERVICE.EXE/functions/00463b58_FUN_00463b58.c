
/* ==== FUN_00463b58 @ 00463b58 ==== 
 * signature: undefined __register FUN_00463b58(int param_1, undefined4 param_2, int param_3, uint * param_4)
 * body: 00463b58-00463cbf;00463cd7-00463cf4
 */

void FUN_00463b58(int param_1,undefined4 param_2,int param_3,uint *param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int *in_FS_OFFSET;
  int iStackY_40;
  code *pcStackY_3c;
  undefined1 *puStackY_38;
  int iVar4;
  int iStack_30;
  code *pcStack_2c;
  undefined1 *puStack_28;
  undefined4 local_18;
  undefined1 local_14;
  byte *local_10;
  int *local_c;
  undefined4 local_8;
  
  local_10 = (byte *)0x0;
  puStack_28 = (undefined1 *)0x463b75;
  local_8 = param_2;
  FUN_00404260((int)param_4);
  pcStack_2c = thunk_FUN_004038d4;
  iStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_30;
  iVar4 = 0x463b8a;
  puStack_28 = &stack0xfffffffc;
  iVar1 = FUN_0046389c(param_1);
  if (iVar1 == 0) {
    iVar4 = 0;
    puStackY_38 = (undefined1 *)0x463b9f;
    FUN_00406310((undefined4 *)PTR_PTR_0050a988,(int *)&local_10);
    local_18 = *(undefined4 *)(param_1 + 0xc);
    local_14 = 0xb;
    puStackY_38 = (undefined1 *)0x463bb8;
    FUN_00463368(local_10,&local_18,0,iVar4);
  }
  puStackY_38 = (undefined1 *)0x463bc2;
  local_c = (int *)(**(code **)(iVar1 + 0x2c))(iVar1,1,local_8);
  pcStackY_3c = thunk_FUN_004036cc;
  iStackY_40 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStackY_40;
  puStackY_38 = &stack0xfffffffc;
  uVar2 = TFieldDef_get_Size(param_1);
  (**(code **)(*local_c + 0xac))(local_c,uVar2);
  if (param_4 == (uint *)0x0) {
    TField_set_FieldName((int)local_c,*(uint **)(param_1 + 0xc));
  }
  else {
    TField_set_FieldName((int)local_c,param_4);
  }
  *(bool *)((int)local_c + 0x35) = (*(byte *)(param_1 + 0x20) & 4) != 0;
  TField_set_ReadOnly((int)local_c,(*(byte *)(param_1 + 0x20) & 2) != 0);
  (**(code **)(*local_c + 0xc4))(local_c,*(undefined1 *)(param_1 + 0x1f));
  uVar3 = FUN_00403398(local_c,(int)FUN_00461d18);
  if ((char)uVar3 != '\0') {
    local_c[0x39] = *(int *)(param_1 + 0x14);
  }
  if (param_3 == 0) {
    (**(code **)(*local_c + 0xa0))(local_c,*(undefined4 *)(*(int *)(param_1 + 4) + 0x1c));
  }
  else {
    (**(code **)(*local_c + 0xa8))(local_c,param_3);
  }
  if (*(char *)(param_1 + 0x1f) == '\x17') {
    *(undefined1 *)(local_c + 0x32) = 1;
  }
  if (*(char *)(param_1 + 0x1e) != '\0') {
    (**(code **)(*local_c + 0xa4))(local_c,3);
  }
  if ((*(byte *)(param_1 + 0x20) & 0x10) != 0) {
    uVar3 = FUN_00403398(local_c,(int)&PTR_TPersistent_vmt_000_00462360);
    if ((char)uVar3 != '\0') {
      FUN_00469860((int)local_c,1);
    }
  }
  *in_FS_OFFSET = iStackY_40;
  *in_FS_OFFSET = iVar4;
  pcStack_2c = FUN_00463cfc;
  iStack_30 = 0x463cec;
  FUN_00403e30((int *)&local_10);
  iStack_30 = 0x463cf4;
  FUN_00403e30((int *)&param_4);
  return;
}


