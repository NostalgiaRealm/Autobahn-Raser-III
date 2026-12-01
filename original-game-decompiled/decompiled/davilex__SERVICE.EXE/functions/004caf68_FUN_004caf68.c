
/* ==== FUN_004caf68 @ 004caf68 ==== 
 * signature: undefined __register FUN_004caf68(byte * param_1, byte * param_2)
 * body: 004caf68-004cb024;004cb049-004cb063
 */

void FUN_004caf68(byte *param_1,byte *param_2)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 uVar2;
  undefined4 uStackY_48;
  code *pcStackY_44;
  code *pcStackY_40;
  undefined4 uStack_38;
  code *pcStack_34;
  undefined1 *puStack_30;
  uint *puVar3;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  uint *local_1c;
  uint *local_18;
  int *local_14;
  int *local_10;
  byte *local_c;
  byte *local_8;
  
  pcStack_20 = (code *)&stack0xfffffffc;
  local_18 = (uint *)0x0;
  local_1c = (uint *)0x0;
  uVar2 = 1;
  pcStack_24 = thunk_FUN_004038d4;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  local_c = param_2;
  local_8 = param_1;
  FUN_00408e6c(param_1,(int *)&local_18);
  puStack_30 = (undefined1 *)0x4cafa4;
  puVar3 = local_18;
  FUN_00408e6c(local_c,(int *)&local_1c);
  FUN_004041bc(puVar3,local_1c);
  if (!(bool)uVar2) {
    puStack_30 = (undefined1 *)0x4cafc4;
    local_10 = (int *)FUN_00414824((int)&PTR_THandleStream_vmt_000_00410a88,'\x01',local_8,0);
    pcStack_34 = thunk_FUN_004038d4;
    uStack_38 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_38;
    pcStackY_40 = (code *)0x4cafe9;
    puStack_30 = &stack0xfffffffc;
    local_14 = (int *)FUN_00414824((int)&PTR_THandleStream_vmt_000_00410a88,'\x01',local_c,0xffff);
    pcStackY_44 = thunk_FUN_004038d4;
    uStackY_48 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStackY_48;
    pcStackY_40 = (code *)&stack0xfffffffc;
    iVar1 = FUN_00414530(local_10);
    FUN_00414660(local_14,local_10,iVar1);
    *in_FS_OFFSET = uStackY_48;
    pcStackY_40 = FUN_004cb02c;
    pcStackY_44 = (code *)0x4cb024;
    FUN_00403220(local_14);
    return;
  }
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_004cb06b;
  pcStack_24 = (code *)0x4cb063;
  FUN_00403e54((int *)&local_1c,2);
  return;
}


