
/* ==== unit_079_finalization @ 0046ca34 ==== 
 * signature: undefined unit_079_finalization(void)
 * body: 0046ca34-0046ca58
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_079_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_0050b8a0 = _DAT_0050b8a0 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


