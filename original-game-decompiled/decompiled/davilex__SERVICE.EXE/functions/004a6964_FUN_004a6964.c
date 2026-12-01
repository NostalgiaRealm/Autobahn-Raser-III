
/* ==== FUN_004a6964 @ 004a6964 ==== 
 * signature: undefined __register FUN_004a6964(byte * param_1, undefined4 param_2, undefined4 param_3)
 * body: 004a6964-004a6a0d
 */

void FUN_004a6964(byte *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_148;
  code *pcStackY_144;
  undefined4 uStack_13c;
  code *pcStack_138;
  undefined1 *puStack_134;
  undefined4 uStack_130;
  code *pcStack_12c;
  undefined1 *puStack_128;
  int local_20;
  int *local_1c;
  int local_18;
  int *local_14;
  undefined4 local_10;
  undefined4 local_c;
  byte *local_8;
  
  puStack_128 = &stack0xfffffffc;
  local_20 = 0;
  pcStack_12c = thunk_FUN_004038d4;
  uStack_130 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_130;
  puStack_134 = (undefined1 *)0x4a6996;
  local_10 = param_3;
  local_c = param_2;
  local_8 = param_1;
  local_18 = FUN_004031f0((int *)&PTR_TMemoryStream_vmt_000_00410b60,'\x01',param_3);
  puStack_134 = (undefined1 *)0x4a69a5;
  local_1c = (int *)FUN_004031f0((int *)&PTR_TPersistent_vmt_000_004108b8,'\x01',extraout_ECX);
  pcStack_138 = thunk_FUN_004038d4;
  uStack_13c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_13c;
  puStack_134 = &stack0xfffffffc;
  FUN_00404050(&local_20,local_8);
  (**(code **)(*local_1c + 0x34))(local_1c,local_20);
  pcStackY_144 = (code *)0x4a69df;
  local_14 = FUN_004a5f88((int *)&DAT_004a581c,'\x01',local_18,(int)local_1c);
  pcStackY_144 = thunk_FUN_004038d4;
  uStackY_148 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_148;
  FUN_004a66c8((int)local_14);
  *in_FS_OFFSET = uStackY_148;
  pcStackY_144 = (code *)0x4a6a0d;
  FUN_00403220(local_14);
  return;
}


