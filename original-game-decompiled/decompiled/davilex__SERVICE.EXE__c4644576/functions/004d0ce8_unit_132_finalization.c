
/* ==== unit_132_finalization @ 004d0ce8 ==== 
 * signature: undefined unit_132_finalization(void)
 * body: 004d0ce8-004d0d0c
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_132_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_00525c04 = _DAT_00525c04 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


