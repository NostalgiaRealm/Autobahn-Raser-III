
/* ==== unit_001_finalization @ 0040521c ==== 
 * signature: undefined __register unit_001_finalization(void)
 * body: 0040521c-00405279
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
  pcStack_c = thunk_FUN_00402cf8;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_0040e424 = _DAT_0040e424 + 1;
  if (_DAT_0040e424 == 0) {
    FUN_00404abc(&DAT_0040e048);
    FUN_00404abc(&DAT_0040e214);
    FUN_004019c0();
    FUN_00403fbc((VARIANTARG *)&DAT_0040e40c);
    FUN_00403fbc((VARIANTARG *)&DAT_0040e3fc);
    FUN_00403fbc((VARIANTARG *)&DAT_0040e3ec);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


