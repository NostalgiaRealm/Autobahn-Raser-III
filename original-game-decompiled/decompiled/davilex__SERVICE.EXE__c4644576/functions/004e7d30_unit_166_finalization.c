
/* ==== unit_166_finalization @ 004e7d30 ==== 
 * signature: undefined __register unit_166_finalization(void)
 * body: 004e7d30-004e7d54
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_166_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_00525c5c = _DAT_00525c5c + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


