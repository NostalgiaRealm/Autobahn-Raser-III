
/* ==== FUN_00496f5c @ 00496f5c ==== 
 * signature: undefined FUN_00496f5c(void)
 * body: 00496f5c-00496f9f
 */

void FUN_00496f5c(int param_1,undefined4 *param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  undefined *puStack_14;
  undefined1 *puStack_10;
  undefined4 *puStack_8;
  
  puStack_10 = (undefined1 *)0x496f6e;
  puStack_8 = param_2;
  FUN_00404090((int)param_2);
  puStack_14 = &UNK_00496fa0;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  puStack_10 = &stack0xfffffffc;
  FUN_00403cb0((int *)(param_1 + 0x300),puStack_8);
  *in_FS_OFFSET = uStack_18;
  puStack_10 = &UNK_00496fa7;
  puStack_14 = (undefined *)0x496f9f;
  FUN_00403c5c((int *)&puStack_8);
  return;
}


