
/* ==== unit_028_finalization @ 004569c0 ==== 
 * signature: undefined unit_028_finalization(void)
 * body: 004569c0-004569eb
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_028_finalization(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  pcStack_c = thunk_FUN_0040391c;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_005257fc = _DAT_005257fc + 1;
  if (_DAT_005257fc == 0) {
    FUN_00456928();
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


