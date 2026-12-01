
/* ==== FUN_004fccb8 @ 004fccb8 ==== 
 * signature: undefined FUN_004fccb8(void)
 * body: 004fccb8-004fcd4d;004fcd7e-004fcd93
 */

void FUN_004fccb8(int param_1)

{
  char cVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_40;
  undefined *puStack_3c;
  undefined1 *puStack_38;
  undefined4 uStack_34;
  undefined *puStack_30;
  undefined1 *puStack_2c;
  undefined4 uStack_28;
  undefined *puStack_24;
  undefined1 *puStack_20;
  int iStack_10;
  undefined1 uStack_9;
  int iStack_8;
  
  puStack_20 = &stack0xfffffffc;
  iStack_10 = 0;
  puStack_24 = &UNK_004fcd94;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  uStack_9 = 0;
  puStack_2c = (undefined1 *)0x4fcce9;
  iStack_8 = param_1;
  cVar1 = (**(code **)(**(int **)(param_1 + 0x4ec) + 0x3c))();
  if (cVar1 != '\0') {
    puStack_30 = &UNK_004fcd5f;
    uStack_34 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_34;
    puStack_38 = (undefined1 *)0x4fcd07;
    puStack_2c = &stack0xfffffffc;
    FUN_004fcc90(iStack_8);
    puStack_38 = (undefined1 *)0x4fcd10;
    FUN_0046f624(-0xb);
    puStack_3c = &UNK_004fcd4e;
    uStack_40 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_40;
    puStack_38 = &stack0xfffffffc;
    uStack_9 = FUN_004c7cc4(*(undefined4 *)(iStack_8 + 0x568),
                            *(int *)(*(int *)(iStack_8 + 0x4ec) + 0x60));
    *in_FS_OFFSET = uStack_40;
    puStack_38 = &UNK_004fcd55;
    puStack_3c = (undefined *)0x4fcd4d;
    FUN_0046f638();
    return;
  }
  *in_FS_OFFSET = uStack_28;
  puStack_20 = &UNK_004fcd9b;
  puStack_24 = (undefined *)0x4fcd93;
  FUN_00403e30(&iStack_10);
  return;
}


