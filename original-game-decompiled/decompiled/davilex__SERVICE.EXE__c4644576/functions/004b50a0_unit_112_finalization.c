
/* ==== unit_112_finalization @ 004b50a0 ==== 
 * signature: undefined unit_112_finalization(void)
 * body: 004b50a0-004b50cb
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_112_finalization(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  pcStack_c = thunk_FUN_0040391c;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_00525ab4 = _DAT_00525ab4 + 1;
  if (_DAT_00525ab4 == 0) {
    FUN_004b5078();
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


