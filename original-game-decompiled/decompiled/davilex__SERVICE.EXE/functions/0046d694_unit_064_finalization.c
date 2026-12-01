
/* ==== unit_064_finalization @ 0046d694 ==== 
 * signature: undefined unit_064_finalization(void)
 * body: 0046d694-0046d6b8
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_064_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_0050b8cc = _DAT_0050b8cc + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


