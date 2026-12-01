
/* ==== unit_044_finalization @ 004d6834 ==== 
 * signature: undefined unit_044_finalization(void)
 * body: 004d6834-004d6858
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_044_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_0050bbb0 = _DAT_0050bbb0 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


