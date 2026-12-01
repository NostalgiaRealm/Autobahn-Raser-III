
/* ==== unit_019_finalization @ 0042c714 ==== 
 * signature: undefined __register unit_019_finalization(void)
 * body: 0042c714-0042c744
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_019_finalization(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  pcStack_c = thunk_FUN_004038d4;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_0050b720 = _DAT_0050b720 + 1;
  if (_DAT_0050b720 == 0) {
    FUN_00403220(DAT_0050b724);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


