
/* ==== unit_137_finalization @ 004d7a7c ==== 
 * signature: undefined unit_137_finalization(void)
 * body: 004d7a7c-004d7aa0
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_137_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_00525c18 = _DAT_00525c18 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


