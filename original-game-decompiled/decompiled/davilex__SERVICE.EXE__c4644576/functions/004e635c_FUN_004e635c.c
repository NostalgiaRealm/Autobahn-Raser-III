
/* ==== FUN_004e635c @ 004e635c ==== 
 * signature: undefined FUN_004e635c(void)
 * body: 004e635c-004e6415
 */

void FUN_004e635c(int param_1,undefined4 param_2)

{
  undefined1 *extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_2c;
  undefined *puStack_28;
  undefined1 *puStack_24;
  undefined4 uStack_20;
  undefined *puStack_1c;
  undefined1 *puStack_18;
  undefined4 *puStack_14;
  int *piStack_10;
  undefined4 uStack_c;
  int iStack_8;
  
  puStack_18 = &stack0xfffffffc;
  puStack_14 = (undefined4 *)0x0;
  puStack_1c = &UNK_004e6433;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  puStack_24 = (undefined1 *)0x4e6387;
  uStack_c = param_2;
  iStack_8 = param_1;
  piStack_10 = (int *)FUN_0040318c((int *)&PTR_TPersistent_vmt_000_00410ec4,'\x01',0);
  puStack_28 = &UNK_004e6416;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  puStack_24 = &stack0xfffffffc;
  FUN_0040afe4();
  FUN_0040bc0c((int *)&puStack_14,extraout_EDX,extraout_ECX);
  FUN_00403f2c((int *)(iStack_8 + 0x24),puStack_14);
  (**(code **)(*piStack_10 + 0x40))();
  FUN_004e4960(iStack_8,piStack_10);
  FUN_004cd9ac(piStack_10,uStack_c);
  FUN_004e5ad8(iStack_8,piStack_10);
  FUN_004e5f18(iStack_8,piStack_10);
  FUN_004e62bc(iStack_8,piStack_10);
  *in_FS_OFFSET = uStack_2c;
  puStack_24 = &UNK_004e641d;
  puStack_28 = (undefined *)0x4e640e;
  FUN_004031bc(piStack_10);
  *(undefined1 *)(iStack_8 + 0x30) = 1;
  return;
}


