
/* ==== FUN_004e62bc @ 004e62bc ==== 
 * signature: undefined FUN_004e62bc(void)
 * body: 004e62bc-004e6336
 */

void FUN_004e62bc(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  undefined *puStack_18;
  undefined1 *puStack_14;
  int *piStack_10;
  undefined4 uStack_c;
  int iStack_8;
  
  puStack_14 = (undefined1 *)0x4e62d4;
  uStack_c = param_2;
  iStack_8 = param_1;
  piStack_10 = (int *)FUN_0040318c((int *)&PTR_TPersistent_vmt_000_00410ec4,'\x01',param_3);
  puStack_18 = &UNK_004e6337;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  puStack_14 = &stack0xfffffffc;
  (**(code **)(*piStack_10 + 0x40))();
  (**(code **)(*piStack_10 + 0x3c))(piStack_10,uStack_c);
  (**(code **)(*piStack_10 + 0x34))(piStack_10,&UNK_004e6354);
  (**(code **)(**(int **)(*(int *)(iStack_8 + 0x20) + 0x44) + 0x40))();
  FUN_004bd91c(*(undefined4 *)(iStack_8 + 0x20),piStack_10);
  *in_FS_OFFSET = uStack_1c;
  puStack_14 = &UNK_004e633e;
  puStack_18 = (undefined *)0x4e6336;
  FUN_004031bc(piStack_10);
  return;
}


