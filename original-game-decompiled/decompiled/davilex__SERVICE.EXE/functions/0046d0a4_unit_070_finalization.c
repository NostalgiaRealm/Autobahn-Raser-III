
/* ==== unit_070_finalization @ 0046d0a4 ==== 
 * signature: undefined __register unit_070_finalization(void)
 * body: 0046d0a4-0046d0cf
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_070_finalization(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  pcStack_c = thunk_FUN_004038d4;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_0050b8a8 = _DAT_0050b8a8 + 1;
  if (_DAT_0050b8a8 == 0) {
    FUN_0046d098();
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


