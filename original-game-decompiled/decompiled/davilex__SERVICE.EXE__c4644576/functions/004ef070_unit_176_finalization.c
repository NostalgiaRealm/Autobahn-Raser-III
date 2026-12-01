
/* ==== unit_176_finalization @ 004ef070 ==== 
 * signature: undefined unit_176_finalization(void)
 * body: 004ef070-004ef094
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_176_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_00525c88 = _DAT_00525c88 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


