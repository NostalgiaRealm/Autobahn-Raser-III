
/* ==== unit_181_finalization @ 004f19c0 ==== 
 * signature: undefined __register unit_181_finalization(void)
 * body: 004f19c0-004f19f0
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_181_finalization(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  pcStack_c = thunk_FUN_0040391c;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_00525c9c = _DAT_00525c9c + 1;
  if (_DAT_00525c9c == 0) {
    FUN_00476030(&DAT_00475cd0);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


