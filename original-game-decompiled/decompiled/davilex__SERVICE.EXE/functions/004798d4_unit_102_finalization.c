
/* ==== unit_102_finalization @ 004798d4 ==== 
 * signature: undefined unit_102_finalization(void)
 * body: 004798d4-004798f8
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_102_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_0050b984 = _DAT_0050b984 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


