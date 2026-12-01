
/* ==== FUN_004ffa58 @ 004ffa58 ==== 
 * signature: undefined FUN_004ffa58(void)
 * body: 004ffa58-004ffabc
 */

void FUN_004ffa58(undefined4 param_1,int param_2,int param_3)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  undefined *puStack_20;
  undefined1 *puStack_1c;
  int iStack_10;
  int iStack_c;
  undefined4 uStack_8;
  
  puStack_1c = (undefined1 *)0x4ffa70;
  iStack_10 = param_3;
  iStack_c = param_2;
  uStack_8 = param_1;
  FUN_00404260(param_2);
  puStack_1c = (undefined1 *)0x4ffa78;
  FUN_00404260(iStack_10);
  puStack_20 = &UNK_004ffabd;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  puStack_1c = &stack0xfffffffc;
  FUN_004ff8e0(iStack_c);
  FUN_004ff8e0(iStack_10);
  *in_FS_OFFSET = uStack_24;
  puStack_1c = &UNK_004ffac4;
  puStack_20 = (undefined *)0x4ffabc;
  FUN_00403e54(&iStack_10,2);
  return;
}


