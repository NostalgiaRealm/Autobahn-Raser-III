
/* ==== TAbArchiveItem.vmt_02c @ 00504cf4 ==== 
 * signature: undefined TAbArchiveItem.vmt_02c(void)
 * body: 00504cf4-00504d34
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TAbArchiveItem_vmt_02c(int param_1,undefined4 *param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  undefined4 *puStack_8;
  
  pcStack_10 = (code *)0x504d06;
  puStack_8 = param_2;
  FUN_00404328((int)param_2);
  pcStack_14 = thunk_FUN_0040391c;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  pcStack_10 = (code *)&stack0xfffffffc;
  FUN_00403f2c((int *)(param_1 + 0x1c),puStack_8);
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_00504d3c;
  pcStack_14 = (code *)0x504d34;
  FUN_00403ed8((int *)&puStack_8);
  return;
}


