
/* ==== FUN_00516684 @ 00516684 ==== 
 * signature: undefined FUN_00516684(void)
 * body: 00516684-00516719;0051674a-0051675f
 */

void FUN_00516684(int param_1)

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
  puStack_24 = &UNK_00516760;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  uStack_9 = 0;
  puStack_2c = (undefined1 *)0x5166b5;
  iStack_8 = param_1;
  cVar1 = (**(code **)(**(int **)(param_1 + 0x4f8) + 0x3c))();
  if (cVar1 != '\0') {
    puStack_30 = &UNK_0051672b;
    uStack_34 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_34;
    puStack_38 = (undefined1 *)0x5166d3;
    puStack_2c = &stack0xfffffffc;
    FUN_0051665c(iStack_8);
    puStack_38 = (undefined1 *)0x5166dc;
    FUN_00477434(-0xb);
    puStack_3c = &UNK_0051671a;
    uStack_40 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_40;
    puStack_38 = &stack0xfffffffc;
    uStack_9 = FUN_004e4774(*(undefined4 *)(iStack_8 + 0x584),
                            *(int *)(*(int *)(iStack_8 + 0x4f8) + 100));
    *in_FS_OFFSET = uStack_40;
    puStack_38 = &UNK_00516721;
    puStack_3c = (undefined *)0x516719;
    FUN_00477448();
    return;
  }
  *in_FS_OFFSET = uStack_28;
  puStack_20 = &UNK_00516767;
  puStack_24 = (undefined *)0x51675f;
  FUN_00403ed8(&iStack_10);
  return;
}


