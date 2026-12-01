
/* ==== unit_057_finalization @ 0046d2c4 ==== 
 * signature: undefined unit_057_finalization(void)
 * body: 0046d2c4-0046d2e8
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_057_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_0050b8c8 = _DAT_0050b8c8 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


