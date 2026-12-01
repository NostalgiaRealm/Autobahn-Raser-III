
/* ==== unit_128_finalization @ 0048ecc4 ==== 
 * signature: undefined unit_128_finalization(void)
 * body: 0048ecc4-0048ece8
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_128_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_0050ba00 = _DAT_0050ba00 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


