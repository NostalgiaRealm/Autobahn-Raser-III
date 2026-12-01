
/* ==== unit_131_finalization @ 004931d4 ==== 
 * signature: undefined unit_131_finalization(void)
 * body: 004931d4-004931f8
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_131_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_0050ba10 = _DAT_0050ba10 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


