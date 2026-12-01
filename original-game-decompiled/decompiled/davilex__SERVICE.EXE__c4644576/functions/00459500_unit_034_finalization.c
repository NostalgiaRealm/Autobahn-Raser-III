
/* ==== unit_034_finalization @ 00459500 ==== 
 * signature: undefined unit_034_finalization(void)
 * body: 00459500-00459524
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_034_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_00525840 = _DAT_00525840 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


