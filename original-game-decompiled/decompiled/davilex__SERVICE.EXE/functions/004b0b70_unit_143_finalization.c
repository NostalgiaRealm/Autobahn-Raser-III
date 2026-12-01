
/* ==== unit_143_finalization @ 004b0b70 ==== 
 * signature: undefined unit_143_finalization(void)
 * body: 004b0b70-004b0b94
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_143_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_0050ba78 = _DAT_0050ba78 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


