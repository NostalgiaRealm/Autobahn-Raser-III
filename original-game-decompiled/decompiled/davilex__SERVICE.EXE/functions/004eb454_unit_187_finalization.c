
/* ==== unit_187_finalization @ 004eb454 ==== 
 * signature: undefined __register unit_187_finalization(void)
 * body: 004eb454-004eb478
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_187_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_0050bc5c = _DAT_0050bc5c + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


