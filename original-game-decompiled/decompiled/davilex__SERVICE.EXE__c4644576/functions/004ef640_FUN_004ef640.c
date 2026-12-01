
/* ==== FUN_004ef640 @ 004ef640 ==== 
 * signature: undefined FUN_004ef640(void)
 * body: 004ef640-004ef6af
 */

void FUN_004ef640(undefined4 *param_1)

{
  int *piVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_2c;
  undefined *puStack_28;
  undefined1 *puStack_24;
  undefined4 uStack_20;
  undefined *puStack_1c;
  undefined1 *puStack_18;
  
  puStack_18 = (undefined1 *)0x4ef652;
  FUN_00404328((int)param_1);
  puStack_1c = &UNK_004ef6e1;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  puStack_24 = (undefined1 *)0x4ef66f;
  puStack_18 = &stack0xfffffffc;
  piVar1 = FUN_0045e188((int *)&PTR_TIniFile_vmt_000_0045e12c,'\x01',param_1);
  puStack_28 = &UNK_004ef6b0;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  puStack_24 = &stack0xfffffffc;
  (**(code **)(*piVar1 + 8))(piVar1,&UNK_004ef70c,&UNK_004ef6f8);
  *in_FS_OFFSET = 0;
  puStack_28 = &UNK_004ef6b7;
  uStack_2c = 0x4ef6af;
  FUN_004031bc(piVar1);
  return;
}


