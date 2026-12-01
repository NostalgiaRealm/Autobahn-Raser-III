
/* ==== unit_104_finalization @ 004af43c ==== 
 * signature: undefined unit_104_finalization(void)
 * body: 004af43c-004af467
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_104_finalization(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  pcStack_c = thunk_FUN_0040391c;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_00525a58 = _DAT_00525a58 + 1;
  if (_DAT_00525a58 == 0) {
    OleUninitialize();
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


