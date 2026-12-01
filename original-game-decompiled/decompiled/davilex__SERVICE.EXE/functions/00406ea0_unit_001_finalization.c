
/* ==== unit_001_finalization @ 00406ea0 ==== 
 * signature: undefined __register unit_001_finalization(void)
 * body: 00406ea0-00406efd
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_001_finalization(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  pcStack_c = thunk_FUN_004038d4;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_0050b42c = _DAT_0050b42c + 1;
  if (_DAT_0050b42c == 0) {
    FUN_00406710(&DAT_0050b050);
    FUN_00406710(&DAT_0050b21c);
    FUN_00401c34();
    FUN_00405624((VARIANTARG *)&DAT_0050b414);
    FUN_00405624((VARIANTARG *)&DAT_0050b404);
    FUN_00405624((VARIANTARG *)&DAT_0050b3f4);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


