
/* ==== unit_164_finalization @ 00497a80 ==== 
 * signature: undefined unit_164_finalization(void)
 * body: 00497a80-00497aa4
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_164_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_004ad500 = _DAT_004ad500 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


