
/* ==== unit_109_finalization @ 004a5588 ==== 
 * signature: undefined unit_109_finalization(void)
 * body: 004a5588-004a55ac
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_109_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_0050ba3c = _DAT_0050ba3c + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


