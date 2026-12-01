
/* ==== unit_140_finalization @ 00487614 ==== 
 * signature: undefined __register unit_140_finalization(void)
 * body: 00487614-00487638
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_140_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_004ad428 = _DAT_004ad428 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


