
/* ==== unit_100_finalization @ 0048eaa0 ==== 
 * signature: undefined __register unit_100_finalization(void)
 * body: 0048eaa0-0048eac4
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_100_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_0050b9f8 = _DAT_0050b9f8 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


