
/* ==== unit_153_finalization @ 004c6dd8 ==== 
 * signature: undefined unit_153_finalization(void)
 * body: 004c6dd8-004c6dfc
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_153_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_00525bd0 = _DAT_00525bd0 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


