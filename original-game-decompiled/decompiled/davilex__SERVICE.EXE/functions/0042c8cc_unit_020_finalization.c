
/* ==== unit_020_finalization @ 0042c8cc ==== 
 * signature: undefined unit_020_finalization(void)
 * body: 0042c8cc-0042c8f0
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_020_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_0050b728 = _DAT_0050b728 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


