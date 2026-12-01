
/* ==== unit_118_finalization @ 004b9bb4 ==== 
 * signature: undefined __register unit_118_finalization(void)
 * body: 004b9bb4-004b9bd8
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_118_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_0050baa0 = _DAT_0050baa0 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


