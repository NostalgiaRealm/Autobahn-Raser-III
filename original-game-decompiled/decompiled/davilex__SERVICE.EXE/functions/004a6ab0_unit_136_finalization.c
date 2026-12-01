
/* ==== unit_136_finalization @ 004a6ab0 ==== 
 * signature: undefined unit_136_finalization(void)
 * body: 004a6ab0-004a6ae0
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_136_finalization(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  pcStack_c = thunk_FUN_004038d4;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_0050ba48 = _DAT_0050ba48 + 1;
  if (_DAT_0050ba48 == 0) {
    FUN_00403e30((int *)&PTR_s_ABCDEFGHIJKLMNOPQRSTUVWXYZabcdef_0050968c);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


