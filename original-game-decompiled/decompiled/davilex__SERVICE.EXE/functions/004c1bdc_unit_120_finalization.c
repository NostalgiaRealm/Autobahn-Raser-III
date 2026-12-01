
/* ==== unit_120_finalization @ 004c1bdc ==== 
 * signature: undefined unit_120_finalization(void)
 * body: 004c1bdc-004c1c00
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_120_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_0050bab4 = _DAT_0050bab4 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


