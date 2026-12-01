
/* ==== unit_018_finalization @ 0042c0fc ==== 
 * signature: undefined unit_018_finalization(void)
 * body: 0042c0fc-0042c120
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_018_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_0050b718 = _DAT_0050b718 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


