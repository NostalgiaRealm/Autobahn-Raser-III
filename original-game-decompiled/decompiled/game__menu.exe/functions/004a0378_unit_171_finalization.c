
/* ==== unit_171_finalization @ 004a0378 ==== 
 * signature: undefined unit_171_finalization(void)
 * body: 004a0378-004a039c
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_171_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_004ad550 = _DAT_004ad550 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


