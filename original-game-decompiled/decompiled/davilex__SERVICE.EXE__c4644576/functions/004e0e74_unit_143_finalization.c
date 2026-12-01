
/* ==== unit_143_finalization @ 004e0e74 ==== 
 * signature: undefined unit_143_finalization(void)
 * body: 004e0e74-004e0e98
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_143_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_00525c30 = _DAT_00525c30 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


