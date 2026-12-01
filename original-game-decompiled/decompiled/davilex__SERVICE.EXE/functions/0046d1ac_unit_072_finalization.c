
/* ==== unit_072_finalization @ 0046d1ac ==== 
 * signature: undefined unit_072_finalization(void)
 * body: 0046d1ac-0046d1d0
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_072_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_0050b8b4 = _DAT_0050b8b4 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


