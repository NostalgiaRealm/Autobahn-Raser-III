
/* ==== unit_016_finalization @ 0043baec ==== 
 * signature: undefined unit_016_finalization(void)
 * body: 0043baec-0043bb36
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_016_finalization(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  undefined *puStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  puStack_c = &UNK_0043bb37;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_0050b734 = _DAT_0050b734 + 1;
  if (_DAT_0050b734 == 0) {
    FUN_00403220(DAT_0050b764);
    FUN_0043b968();
    FUN_004047c8((VARIANTARG *)0x507760,"\x0e\x0eTIdentMapEntry\b",0x16);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


