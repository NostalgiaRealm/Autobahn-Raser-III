
/* ==== FUN_00453904 @ 00453904 ==== 
 * signature: undefined __register FUN_00453904(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 00453904-0045398f;00453997-004539f5
 */

void FUN_00453904(int param_1,undefined4 param_2,undefined4 param_3)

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
  pcStack_1c = thunk_FUN_0040391c;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  local_8 = param_1;
  if (*(int *)(*(int *)(param_1 + 0x128) + 4) == 0) {
    puStack_24 = (undefined1 *)0x45393c;
    pcStack_18 = (code *)&stack0xfffffffc;
    local_c = TBitmap_vmt_00c((int *)&PTR_TPersistent_vmt_000_0041aed4,'\x01',param_3);
    pcStack_28 = thunk_FUN_0040391c;
    uStack_2c = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_2c;
    puStack_24 = &stack0xfffffffc;
    (**(code **)(*local_c + 0x40))(local_c,*(undefined4 *)(local_8 + 0x38));
    (**(code **)(*local_c + 0x34))(local_c,*(undefined4 *)(local_8 + 0x3c));
    FUN_0041f01c(*(int **)(local_8 + 0x128),local_c);
    *in_FS_OFFSET = uStack_2c;
    puStack_24 = (undefined1 *)0x453997;
    pcStack_28 = (code *)0x45398f;
    FUN_004031bc(local_c);
    return;
  }
  piVar2 = *(int **)(*(int *)(param_1 + 0x128) + 4);
  puStack_24 = (undefined1 *)0x4539b0;
  uVar1 = FUN_00403334(piVar2,(int)&PTR_TPersistent_vmt_000_0041aed4);
  if ((char)uVar1 == '\0') {
    puStack_24 = (undefined1 *)0x4539cc;
    FUN_004065fc((undefined4 *)PTR_PTR_0052427c,(int *)&local_10);
    puStack_24 = (undefined1 *)0x4539db;
    piVar2 = FUN_0040cdec((int *)&DAT_00410938,'\x01',local_10);
    puStack_24 = (undefined1 *)0x4539e0;
    FUN_00403954(piVar2);
  }
  else {
    puStack_24 = (undefined1 *)0x4539bb;
    FUN_00421544(piVar2);
  }
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_004539fd;
  pcStack_1c = (code *)0x4539f5;
  FUN_00403ed8((int *)&local_10);
  return;
}


