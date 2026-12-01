
/* ==== unit_062_finalization @ 0046f450 ==== 
 * signature: undefined unit_062_finalization(void)
 * body: 0046f450-0046f474
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_062_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_0050b900 = _DAT_0050b900 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


