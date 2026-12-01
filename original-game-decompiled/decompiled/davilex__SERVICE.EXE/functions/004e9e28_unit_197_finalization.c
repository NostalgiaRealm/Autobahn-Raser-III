
/* ==== unit_197_finalization @ 004e9e28 ==== 
 * signature: undefined __register unit_197_finalization(void)
 * body: 004e9e28-004e9e4c
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_197_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_0050bc3c = _DAT_0050bc3c + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


