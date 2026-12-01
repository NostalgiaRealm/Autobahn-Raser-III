
/* ==== unit_155_finalization @ 004c7f58 ==== 
 * signature: undefined unit_155_finalization(void)
 * body: 004c7f58-004c7f7c
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_155_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_00525bd8 = _DAT_00525bd8 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


