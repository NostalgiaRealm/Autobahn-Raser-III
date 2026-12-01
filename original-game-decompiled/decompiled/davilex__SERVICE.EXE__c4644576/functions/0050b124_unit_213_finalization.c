
/* ==== unit_213_finalization @ 0050b124 ==== 
 * signature: undefined unit_213_finalization(void)
 * body: 0050b124-0050b148
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_213_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_00525d20 = _DAT_00525d20 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


