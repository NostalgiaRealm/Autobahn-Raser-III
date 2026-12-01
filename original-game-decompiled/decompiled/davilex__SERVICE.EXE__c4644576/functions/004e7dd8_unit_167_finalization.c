
/* ==== unit_167_finalization @ 004e7dd8 ==== 
 * signature: undefined unit_167_finalization(void)
 * body: 004e7dd8-004e7dfc
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_167_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_00525c60 = _DAT_00525c60 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


