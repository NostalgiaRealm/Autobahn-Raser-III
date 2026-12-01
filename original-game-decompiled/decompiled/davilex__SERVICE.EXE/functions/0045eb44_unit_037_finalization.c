
/* ==== unit_037_finalization @ 0045eb44 ==== 
 * signature: undefined unit_037_finalization(void)
 * body: 0045eb44-0045eb68
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_037_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_0050b884 = _DAT_0050b884 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


