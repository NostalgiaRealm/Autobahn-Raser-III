
/* ==== unit_131_finalization @ 004cf014 ==== 
 * signature: undefined unit_131_finalization(void)
 * body: 004cf014-004cf038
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
  _DAT_00525c00 = _DAT_00525c00 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


