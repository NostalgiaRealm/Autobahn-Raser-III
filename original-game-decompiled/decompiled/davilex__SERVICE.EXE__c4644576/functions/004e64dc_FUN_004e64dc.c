
/* ==== FUN_004e64dc @ 004e64dc ==== 
 * signature: undefined FUN_004e64dc(void)
 * body: 004e64dc-004e6523
 */

void FUN_004e64dc(int param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  undefined *puStack_14;
  undefined1 *puStack_10;
  undefined4 *puStack_c;
  int iStack_8;
  
  puStack_10 = &stack0xfffffffc;
  puStack_c = (undefined4 *)0x0;
  puStack_14 = &UNK_004e6524;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  iStack_8 = param_1;
  (**(code **)(**(int **)(param_1 + 0x1c) + 0x6c))(*(int **)(param_1 + 0x1c),&puStack_c);
  FUN_004cccd4(puStack_c);
  *in_FS_OFFSET = uStack_18;
  puStack_10 = &UNK_004e652b;
  puStack_14 = (undefined *)0x4e6523;
  FUN_00403ed8((int *)&puStack_c);
  return;
}


