
/* ==== unit_135_finalization @ 004d4788 ==== 
 * signature: undefined unit_135_finalization(void)
 * body: 004d4788-004d47ac
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_135_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_00525c10 = _DAT_00525c10 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


