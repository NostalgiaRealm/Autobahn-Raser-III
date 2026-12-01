
/* ==== unit_017_finalization @ 0043c948 ==== 
 * signature: undefined __register unit_017_finalization(void)
 * body: 0043c948-0043c96c
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_017_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_0050b79c = _DAT_0050b79c + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


