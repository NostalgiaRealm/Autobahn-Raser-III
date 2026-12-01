
/* ==== unit_022_finalization @ 004256c0 ==== 
 * signature: undefined unit_022_finalization(void)
 * body: 004256c0-004256e4
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_022_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_00525724 = _DAT_00525724 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


