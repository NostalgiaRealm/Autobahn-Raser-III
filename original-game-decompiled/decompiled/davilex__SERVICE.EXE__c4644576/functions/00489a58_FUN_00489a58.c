
/* ==== FUN_00489a58 @ 00489a58 ==== 
 * signature: undefined __register FUN_00489a58(int param_1)
 * body: 00489a58-00489ad9
 */

void FUN_00489a58(int param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_34;
  code *pcStack_30;
  undefined1 *puStack_2c;
  undefined4 uStack_28;
  code *pcStack_24;
  undefined1 *puStack_20;
  undefined4 local_1c;
  undefined1 local_18;
  int local_14;
  undefined1 local_10;
  undefined4 *local_c;
  int local_8;
  
  puStack_20 = &stack0xfffffffc;
  puStack_2c = &stack0xfffffffc;
  local_c = (undefined4 *)0x0;
  pcStack_24 = thunk_FUN_0040391c;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  *(undefined1 *)(param_1 + 0x44) = 1;
  pcStack_30 = thunk_FUN_0040391c;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  local_1c = *(undefined4 *)(param_1 + 8);
  local_18 = 0xb;
  local_14 = *(int *)(param_1 + 0x4c) + 1;
  local_10 = 0;
  local_8 = param_1;
  FUN_0040a7a0("%s_%d",&local_1c,1,&local_c);
  TSession_set_SessionName(local_8,local_c);
  *in_FS_OFFSET = uStack_34;
  *(undefined1 *)(local_8 + 0x44) = 0;
  return;
}


