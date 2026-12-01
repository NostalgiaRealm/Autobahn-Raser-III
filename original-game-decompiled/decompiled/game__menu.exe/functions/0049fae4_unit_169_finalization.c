
/* ==== unit_169_finalization @ 0049fae4 ==== 
 * signature: undefined unit_169_finalization(void)
 * body: 0049fae4-0049fb08
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_169_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_004ad548 = _DAT_004ad548 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


