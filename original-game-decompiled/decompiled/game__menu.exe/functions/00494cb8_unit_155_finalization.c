
/* ==== unit_155_finalization @ 00494cb8 ==== 
 * signature: undefined unit_155_finalization(void)
 * body: 00494cb8-00494cdc
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_155_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_004ad4d8 = _DAT_004ad4d8 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


