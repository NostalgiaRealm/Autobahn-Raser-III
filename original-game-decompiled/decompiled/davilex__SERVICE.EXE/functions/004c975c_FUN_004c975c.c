
/* ==== FUN_004c975c @ 004c975c ==== 
 * signature: undefined FUN_004c975c(void)
 * body: 004c975c-004c9815
 */

void FUN_004c975c(int param_1,undefined4 param_2)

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
  puStack_1c = &UNK_004c9833;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  puStack_24 = (undefined1 *)0x4c9787;
  uStack_c = param_2;
  iStack_8 = param_1;
  piStack_10 = (int *)FUN_004031f0((int *)&PTR_TPersistent_vmt_000_004108b8,'\x01',0);
  puStack_28 = &UNK_004c9816;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  puStack_24 = &stack0xfffffffc;
  FUN_0040ab40();
  FUN_0040b728((int *)&puStack_14,extraout_EDX,extraout_ECX);
  FUN_00403e84((int *)(iStack_8 + 0x24),puStack_14);
  (**(code **)(*piStack_10 + 0x40))();
  func_0x004c7eb0(iStack_8,piStack_10);
  FUN_004cbd14(piStack_10,uStack_c);
  FUN_004c8ee4(iStack_8,piStack_10);
  FUN_004c9320(iStack_8,piStack_10);
  FUN_004c96bc(iStack_8,piStack_10);
  *in_FS_OFFSET = uStack_2c;
  puStack_24 = &UNK_004c981d;
  puStack_28 = (undefined *)0x4c980e;
  FUN_00403220(piStack_10);
  *(undefined1 *)(iStack_8 + 0x30) = 1;
  return;
}


