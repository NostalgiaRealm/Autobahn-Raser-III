
/* ==== unit_001_finalization @ 0040718c ==== 
 * signature: undefined __register unit_001_finalization(void)
 * body: 0040718c-004071e9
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
  pcStack_c = thunk_FUN_0040391c;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_0052542c = _DAT_0052542c + 1;
  if (_DAT_0052542c == 0) {
    FUN_004069fc(&DAT_00525050);
    FUN_004069fc(&DAT_0052521c);
    FUN_00401c0c();
    FUN_0040575c((VARIANTARG *)&DAT_00525414);
    FUN_0040575c((VARIANTARG *)&DAT_00525404);
    FUN_0040575c((VARIANTARG *)&DAT_005253f4);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


