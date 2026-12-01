
/* ==== unit_101_finalization @ 0047ccc8 ==== 
 * signature: undefined unit_101_finalization(void)
 * body: 0047ccc8-0047ccec
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_101_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_0050b9a4 = _DAT_0050b9a4 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


