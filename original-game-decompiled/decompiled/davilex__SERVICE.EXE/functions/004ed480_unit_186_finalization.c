
/* ==== unit_186_finalization @ 004ed480 ==== 
 * signature: undefined unit_186_finalization(void)
 * body: 004ed480-004ed4b7
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_186_finalization(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  pcStack_c = thunk_FUN_004038d4;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_0050bc68 = _DAT_0050bc68 + 1;
  if (_DAT_0050bc68 == 0) {
    FUN_00403220(DAT_0050bc64);
    DAT_0050bc64 = (int *)0x0;
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


