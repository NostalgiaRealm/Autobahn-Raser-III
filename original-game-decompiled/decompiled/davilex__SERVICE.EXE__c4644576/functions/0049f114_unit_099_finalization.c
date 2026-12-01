
/* ==== unit_099_finalization @ 0049f114 ==== 
 * signature: undefined unit_099_finalization(void)
 * body: 0049f114-0049f138
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_099_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_00525a38 = _DAT_00525a38 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


