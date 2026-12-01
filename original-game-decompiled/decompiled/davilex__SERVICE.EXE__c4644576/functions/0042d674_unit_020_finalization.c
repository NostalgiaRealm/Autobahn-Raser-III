
/* ==== unit_020_finalization @ 0042d674 ==== 
 * signature: undefined __register unit_020_finalization(void)
 * body: 0042d674-0042d6a4
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_020_finalization(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  pcStack_c = thunk_FUN_0040391c;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_00525740 = _DAT_00525740 + 1;
  if (_DAT_00525740 == 0) {
    FUN_004031bc(DAT_00525744);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


