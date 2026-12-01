
/* ==== unit_183_finalization @ 004f38cc ==== 
 * signature: undefined unit_183_finalization(void)
 * body: 004f38cc-004f38f0
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_183_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_00525ca4 = _DAT_00525ca4 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


