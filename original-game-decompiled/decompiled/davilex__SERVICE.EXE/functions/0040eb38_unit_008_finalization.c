
/* ==== unit_008_finalization @ 0040eb38 ==== 
 * signature: undefined unit_008_finalization(void)
 * body: 0040eb38-0040ec78
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_008_finalization(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  undefined *puStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  puStack_c = &UNK_0040ec79;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_0050b5fc = _DAT_0050b5fc + 1;
  if (_DAT_0050b5fc == 0) {
    FUN_0040dc98();
    FUN_0040d194();
    FUN_004047c8((VARIANTARG *)0x507294,"\x0e\nTExceptRec\b",0x15);
    FUN_004047c8((VARIANTARG *)&DAT_0050725c,"\x0e\tTErrorRec\b",7);
    FUN_004047c8((VARIANTARG *)&DAT_005071b0,"\n\x06String4\x11@",2);
    FUN_00403e30((int *)&PTR_DAT_00507184);
    FUN_004047c8((VARIANTARG *)&DAT_0050b5c0,"\n\x06String4\x11@",7);
    FUN_004047c8((VARIANTARG *)&DAT_0050b598,"\n\x06String4\x11@",7);
    FUN_004047c8((VARIANTARG *)&DAT_0050b57c,"\n\x06String4\x11@",7);
    FUN_004047c8((VARIANTARG *)&DAT_0050b54c,"\n\x06String4\x11@",0xc);
    FUN_004047c8((VARIANTARG *)&DAT_0050b51c,"\n\x06String4\x11@",0xc);
    FUN_00403e30(&DAT_0050b518);
    FUN_00403e30(&DAT_0050b514);
    FUN_00403e30(&DAT_0050b510);
    FUN_00403e30(&DAT_0050b50c);
    FUN_00403e30(&DAT_0050b504);
    FUN_00403e30(&DAT_0050b500);
    FUN_00403e30(&DAT_0050b4f4);
    FUN_00403e30((int *)0x50712c);
    FUN_00403e30((int *)0x507118);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


