
/* ==== unit_112_finalization @ 0049599c ==== 
 * signature: undefined unit_112_finalization(void)
 * body: 0049599c-004959c0
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_112_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_0050ba1c = _DAT_0050ba1c + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


