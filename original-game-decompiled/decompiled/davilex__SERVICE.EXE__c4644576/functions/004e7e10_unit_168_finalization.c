
/* ==== unit_168_finalization @ 004e7e10 ==== 
 * signature: undefined unit_168_finalization(void)
 * body: 004e7e10-004e7e34
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_168_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_00525c64 = _DAT_00525c64 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


