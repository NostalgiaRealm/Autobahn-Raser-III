
/* ==== FUN_004c96bc @ 004c96bc ==== 
 * signature: undefined FUN_004c96bc(void)
 * body: 004c96bc-004c9736
 */

void FUN_004c96bc(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  undefined *puStack_18;
  undefined1 *puStack_14;
  int *piStack_10;
  undefined4 uStack_c;
  int iStack_8;
  
  puStack_14 = (undefined1 *)0x4c96d4;
  uStack_c = param_2;
  iStack_8 = param_1;
  piStack_10 = (int *)FUN_004031f0((int *)&PTR_TPersistent_vmt_000_004108b8,'\x01',param_3);
  puStack_18 = &UNK_004c9737;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  puStack_14 = &stack0xfffffffc;
  (**(code **)(*piStack_10 + 0x40))();
  (**(code **)(*piStack_10 + 0x3c))(piStack_10,uStack_c);
  (**(code **)(*piStack_10 + 0x34))(piStack_10,&UNK_004c9754);
  (**(code **)(**(int **)(*(int *)(iStack_8 + 0x20) + 0x38) + 0x40))();
  FUN_004a5290(*(undefined4 *)(iStack_8 + 0x20),piStack_10);
  *in_FS_OFFSET = uStack_1c;
  puStack_14 = &UNK_004c973e;
  puStack_18 = (undefined *)0x4c9736;
  FUN_00403220(piStack_10);
  return;
}


