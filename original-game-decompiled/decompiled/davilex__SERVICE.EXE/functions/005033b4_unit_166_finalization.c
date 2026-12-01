
/* ==== unit_166_finalization @ 005033b4 ==== 
 * signature: undefined unit_166_finalization(void)
 * body: 005033b4-005033d8
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_166_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_0050bcc4 = _DAT_0050bcc4 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


