
/* ==== unit_074_finalization @ 0047bf18 ==== 
 * signature: undefined unit_074_finalization(void)
 * body: 0047bf18-0047bf3c
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_074_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_00525960 = _DAT_00525960 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


