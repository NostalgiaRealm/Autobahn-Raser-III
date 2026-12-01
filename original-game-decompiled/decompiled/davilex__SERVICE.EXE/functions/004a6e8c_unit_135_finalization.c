
/* ==== unit_135_finalization @ 004a6e8c ==== 
 * signature: undefined unit_135_finalization(void)
 * body: 004a6e8c-004a6eb0
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_135_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_0050ba4c = _DAT_0050ba4c + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


