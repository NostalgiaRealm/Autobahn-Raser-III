
/* ==== unit_004_finalization @ 0040829c ==== 
 * signature: undefined __register unit_004_finalization(void)
 * body: 0040829c-004082c0
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_004_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_005254ec = _DAT_005254ec + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


