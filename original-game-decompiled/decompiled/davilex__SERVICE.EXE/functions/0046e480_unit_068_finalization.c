
/* ==== unit_068_finalization @ 0046e480 ==== 
 * signature: undefined unit_068_finalization(void)
 * body: 0046e480-0046e4b0
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_068_finalization(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  pcStack_c = thunk_FUN_004038d4;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_0050b8e0 = _DAT_0050b8e0 + 1;
  if (_DAT_0050b8e0 == 0) {
    FUN_00406368((int *)&DAT_0050b8e4);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


