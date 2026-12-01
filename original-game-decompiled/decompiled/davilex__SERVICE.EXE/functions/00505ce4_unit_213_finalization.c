
/* ==== unit_213_finalization @ 00505ce4 ==== 
 * signature: undefined unit_213_finalization(void)
 * body: 00505ce4-00505d08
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
  _DAT_0050bccc = _DAT_0050bccc + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


