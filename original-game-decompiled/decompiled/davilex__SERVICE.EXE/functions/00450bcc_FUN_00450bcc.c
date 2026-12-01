
/* ==== FUN_00450bcc @ 00450bcc ==== 
 * signature: undefined __register FUN_00450bcc(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 00450bcc-00450c57;00450c5f-00450cbd
 */

void FUN_00450bcc(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_2c;
  code *pcStack_28;
  undefined1 *puStack_24;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  undefined4 *local_10;
  int *local_c;
  int local_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  local_10 = (undefined4 *)0x0;
  pcStack_1c = thunk_FUN_004038d4;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  local_8 = param_1;
  if (*(int *)(*(int *)(param_1 + 0x118) + 4) == 0) {
    puStack_24 = (undefined1 *)0x450c04;
    pcStack_18 = (code *)&stack0xfffffffc;
    local_c = TBitmap_vmt_00c((int *)&PTR_TPersistent_vmt_000_0041a868,'\x01',param_3);
    pcStack_28 = thunk_FUN_004038d4;
    uStack_2c = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_2c;
    puStack_24 = &stack0xfffffffc;
    (**(code **)(*local_c + 0x40))(local_c,*(undefined4 *)(local_8 + 0x38));
    (**(code **)(*local_c + 0x34))(local_c,*(undefined4 *)(local_8 + 0x3c));
    FUN_0041e9c0(*(int **)(local_8 + 0x118),local_c);
    *in_FS_OFFSET = uStack_2c;
    puStack_24 = (undefined1 *)0x450c5f;
    pcStack_28 = (code *)0x450c57;
    FUN_00403220(local_c);
    return;
  }
  piVar2 = *(int **)(*(int *)(param_1 + 0x118) + 4);
  puStack_24 = (undefined1 *)0x450c78;
  uVar1 = FUN_00403398(piVar2,(int)&PTR_TPersistent_vmt_000_0041a868);
  if ((char)uVar1 == '\0') {
    puStack_24 = (undefined1 *)0x450c94;
    FUN_00406310((undefined4 *)PTR_PTR_0050a5e0,(int *)&local_10);
    puStack_24 = (undefined1 *)0x450ca3;
    piVar2 = FUN_0040c920((int *)&DAT_0041032c,'\x01',local_10);
    puStack_24 = (undefined1 *)0x450ca8;
    FUN_0040390c(piVar2);
  }
  else {
    puStack_24 = (undefined1 *)0x450c83;
    FUN_00421390(piVar2);
  }
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_00450cc5;
  pcStack_1c = (code *)0x450cbd;
  FUN_00403e30((int *)&local_10);
  return;
}


