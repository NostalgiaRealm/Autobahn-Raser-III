
/* ==== FUN_004fc30c @ 004fc30c ==== 
 * signature: undefined FUN_004fc30c(void)
 * body: 004fc30c-004fc3b5;004fc3e4-004fc3f9
 */

void FUN_004fc30c(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_44;
  undefined *puStack_40;
  undefined1 *puStack_3c;
  undefined4 uStack_38;
  undefined *puStack_34;
  undefined1 *puStack_30;
  undefined4 uStack_2c;
  undefined *puStack_28;
  undefined1 *puStack_24;
  undefined4 *puStack_14;
  undefined *puStack_10;
  int *piStack_c;
  int iStack_8;
  
  puStack_24 = &stack0xfffffffc;
  puStack_14 = (undefined4 *)0x0;
  puStack_10 = (undefined *)0x0;
  puStack_28 = &UNK_004fc41c;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  puStack_30 = (undefined1 *)0x4fc33a;
  iStack_8 = param_1;
  piStack_c = (int *)FUN_004031f0((int *)&PTR_TPersistent_vmt_000_004108b8,'\x01',param_3);
  puStack_34 = &UNK_004fc3fa;
  uStack_38 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_38;
  puStack_3c = (undefined1 *)0x4fc35c;
  puStack_30 = &stack0xfffffffc;
  FUN_004c94c8(*(undefined4 *)(iStack_8 + 0x568),piStack_c);
  puStack_3c = (undefined1 *)0x4fc364;
  FUN_004cc6c4((int *)&puStack_14);
  puStack_3c = (undefined1 *)0x4fc374;
  FUN_004040f8((int *)&puStack_10,puStack_14,(undefined4 *)"PRINT.RTF");
  puStack_40 = &UNK_004fc3b6;
  uStack_44 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_44;
  puStack_3c = &stack0xfffffffc;
  (**(code **)(*piStack_c + 100))(piStack_c,puStack_10);
  piVar1 = *(int **)(*(int *)(iStack_8 + 0x4d0) + 0x22c);
  (**(code **)(*piVar1 + 0x58))(piVar1,puStack_10);
  FUN_00409698(puStack_10);
  *in_FS_OFFSET = uStack_44;
  *in_FS_OFFSET = uStack_38;
  puStack_30 = &UNK_004fc401;
  puStack_34 = (undefined *)0x4fc3f9;
  FUN_00403220(piStack_c);
  return;
}


