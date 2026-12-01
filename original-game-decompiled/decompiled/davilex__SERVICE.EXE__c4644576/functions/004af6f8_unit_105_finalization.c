
/* ==== unit_105_finalization @ 004af6f8 ==== 
 * signature: undefined __register unit_105_finalization(void)
 * body: 004af6f8-004af71c
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_105_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_00525a98 = _DAT_00525a98 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


