
/* ==== unit_180_finalization @ 004f72b0 ==== 
 * signature: undefined __register unit_180_finalization(void)
 * body: 004f72b0-004f72d4
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_180_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_0050bc98 = _DAT_0050bc98 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


