
/* ==== FUN_004c98dc @ 004c98dc ==== 
 * signature: undefined FUN_004c98dc(void)
 * body: 004c98dc-004c9923
 */

void FUN_004c98dc(int param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  undefined *puStack_14;
  undefined1 *puStack_10;
  undefined4 *puStack_c;
  int iStack_8;
  
  puStack_10 = &stack0xfffffffc;
  puStack_c = (undefined4 *)0x0;
  puStack_14 = &UNK_004c9924;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  iStack_8 = param_1;
  (**(code **)(**(int **)(param_1 + 0x1c) + 0x6c))(*(int **)(param_1 + 0x1c),&puStack_c);
  FUN_004cb070(puStack_c);
  *in_FS_OFFSET = uStack_18;
  puStack_10 = &UNK_004c992b;
  puStack_14 = (undefined *)0x4c9923;
  FUN_00403e30((int *)&puStack_c);
  return;
}


