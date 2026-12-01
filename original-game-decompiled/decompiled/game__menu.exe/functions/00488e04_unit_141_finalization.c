
/* ==== unit_141_finalization @ 00488e04 ==== 
 * signature: undefined unit_141_finalization(void)
 * body: 00488e04-00488e28
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_141_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_004ad42c = _DAT_004ad42c + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


