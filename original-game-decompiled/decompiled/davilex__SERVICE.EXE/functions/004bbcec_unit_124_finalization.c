
/* ==== unit_124_finalization @ 004bbcec ==== 
 * signature: undefined unit_124_finalization(void)
 * body: 004bbcec-004bbd10
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_124_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_0050baa4 = _DAT_0050baa4 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


