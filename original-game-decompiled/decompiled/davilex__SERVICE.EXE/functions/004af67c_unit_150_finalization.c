
/* ==== unit_150_finalization @ 004af67c ==== 
 * signature: undefined unit_150_finalization(void)
 * body: 004af67c-004af6a0
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_150_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_0050ba68 = _DAT_0050ba68 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


