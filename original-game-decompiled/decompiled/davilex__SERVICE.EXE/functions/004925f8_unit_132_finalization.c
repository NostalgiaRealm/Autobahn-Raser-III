
/* ==== unit_132_finalization @ 004925f8 ==== 
 * signature: undefined unit_132_finalization(void)
 * body: 004925f8-0049261c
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
  _DAT_0050ba0c = _DAT_0050ba0c + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


