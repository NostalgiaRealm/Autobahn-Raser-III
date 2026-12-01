
/* ==== unit_190_finalization @ 004f7ed0 ==== 
 * signature: undefined unit_190_finalization(void)
 * body: 004f7ed0-004f7ef4
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_190_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_00525cc0 = _DAT_00525cc0 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


