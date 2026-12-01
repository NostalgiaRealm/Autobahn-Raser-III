
/* ==== TAbArchiveItem.vmt_010 @ 004ec6b8 ==== 
 * signature: undefined TAbArchiveItem.vmt_010(void)
 * body: 004ec6b8-004ec6f8
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TAbArchiveItem_vmt_010(int param_1,undefined4 *param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  undefined4 *puStack_8;
  
  pcStack_10 = (code *)0x4ec6ca;
  puStack_8 = param_2;
  FUN_00404260((int)param_2);
  pcStack_14 = thunk_FUN_004038d4;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  pcStack_10 = (code *)&stack0xfffffffc;
  FUN_00403e84((int *)(param_1 + 0x14),puStack_8);
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_004ec700;
  pcStack_14 = (code *)0x4ec6f8;
  FUN_00403e30((int *)&puStack_8);
  return;
}


