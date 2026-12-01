
/* ==== unit_140_finalization @ 004af904 ==== 
 * signature: undefined __register unit_140_finalization(void)
 * body: 004af904-004af928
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
  _DAT_0050ba70 = _DAT_0050ba70 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


