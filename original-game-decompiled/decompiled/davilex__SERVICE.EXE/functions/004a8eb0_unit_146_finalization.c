
/* ==== unit_146_finalization @ 004a8eb0 ==== 
 * signature: undefined unit_146_finalization(void)
 * body: 004a8eb0-004a8ed4
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_146_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_0050ba58 = _DAT_0050ba58 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


