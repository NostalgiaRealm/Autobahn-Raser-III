
/* ==== unit_071_finalization @ 0046d128 ==== 
 * signature: undefined __register unit_071_finalization(void)
 * body: 0046d128-0046d153
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_071_finalization(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  pcStack_c = thunk_FUN_004038d4;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_0050b8b0 = _DAT_0050b8b0 + 1;
  if (_DAT_0050b8b0 == 0) {
    FUN_0046d11c();
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


