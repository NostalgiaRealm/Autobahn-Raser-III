
/* ==== unit_141_finalization @ 004b12dc ==== 
 * signature: undefined __register unit_141_finalization(void)
 * body: 004b12dc-004b130c
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_141_finalization(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  pcStack_c = thunk_FUN_004038d4;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_0050ba80 = _DAT_0050ba80 + 1;
  if (_DAT_0050ba80 == 0) {
    FUN_00403220(DAT_0050ba7c);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


