
/* ==== unit_082_finalization @ 004804ec ==== 
 * signature: undefined unit_082_finalization(void)
 * body: 004804ec-00480510
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_082_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_00525978 = _DAT_00525978 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


