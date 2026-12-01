
/* ==== FUN_004bf7d0 @ 004bf7d0 ==== 
 * signature: undefined __register FUN_004bf7d0(byte * param_1, undefined4 param_2, undefined4 param_3)
 * body: 004bf7d0-004bf87f
 */

void FUN_004bf7d0(byte *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_14c;
  code *pcStackY_148;
  undefined4 uStack_140;
  code *pcStack_13c;
  undefined1 *puStack_138;
  undefined4 uStack_134;
  code *pcStack_130;
  undefined1 *puStack_12c;
  int local_20;
  int *local_1c;
  int local_18;
  int *local_14;
  undefined4 local_10;
  undefined4 local_c;
  byte *local_8;
  
  puStack_12c = &stack0xfffffffc;
  local_20 = 0;
  pcStack_130 = thunk_FUN_0040391c;
  uStack_134 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_134;
  puStack_138 = (undefined1 *)0x4bf808;
  local_10 = param_3;
  local_c = param_2;
  local_8 = param_1;
  local_18 = FUN_0040318c((int *)&PTR_TMemoryStream_vmt_000_00411170,'\x01',param_3);
  puStack_138 = (undefined1 *)0x4bf817;
  local_1c = (int *)FUN_0040318c((int *)&PTR_TPersistent_vmt_000_00410ec4,'\x01',extraout_ECX);
  pcStack_13c = thunk_FUN_0040391c;
  uStack_140 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_140;
  puStack_138 = &stack0xfffffffc;
  FUN_004040fc(&local_20,local_8);
  (**(code **)(*local_1c + 0x34))(local_1c,local_20);
  pcStackY_148 = (code *)0x4bf851;
  local_14 = FUN_004bed68((int *)&DAT_004be5fc,'\x01',local_18,(int)local_1c);
  pcStackY_148 = thunk_FUN_0040391c;
  uStackY_14c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_14c;
  FUN_004bf4f8((int)local_14);
  *in_FS_OFFSET = uStackY_14c;
  pcStackY_148 = (code *)0x4bf87f;
  FUN_004031bc(local_14);
  return;
}


