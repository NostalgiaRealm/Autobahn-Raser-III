
/* ==== unit_008_finalization @ 0040f194 ==== 
 * signature: undefined unit_008_finalization(void)
 * body: 0040f194-0040f2c9
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_008_finalization(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  pcStack_c = thunk_FUN_0040391c;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_005255fc = _DAT_005255fc + 1;
  if (_DAT_005255fc == 0) {
    FUN_0040e568((undefined4 *)&DAT_00525608);
    FUN_0040e21c();
    FUN_0040d6f8();
    FUN_00404910((VARIANTARG *)&PTR_DAT_0052029c,"\x0e\nTExceptRec\b",0x16);
    FUN_00404910((VARIANTARG *)&DAT_00520264,"\x0e\tTErrorRec\b",7);
    FUN_00403ed8((int *)&PTR_DAT_0052018c);
    FUN_00404910((VARIANTARG *)&DAT_005255c0,"\n\x06String\f\x11@",7);
    FUN_00404910((VARIANTARG *)&DAT_00525598,"\n\x06String\f\x11@",7);
    FUN_00404910((VARIANTARG *)&DAT_0052557c,"\n\x06String\f\x11@",7);
    FUN_00404910((VARIANTARG *)&DAT_0052554c,"\n\x06String\f\x11@",0xc);
    FUN_00404910((VARIANTARG *)&DAT_0052551c,"\n\x06String\f\x11@",0xc);
    FUN_00403ed8(&DAT_00525518);
    FUN_00403ed8(&DAT_00525514);
    FUN_00403ed8(&DAT_00525510);
    FUN_00403ed8(&DAT_0052550c);
    FUN_00403ed8(&DAT_00525504);
    FUN_00403ed8(&DAT_00525500);
    FUN_00403ed8((int *)&DAT_005254f4);
    FUN_00403ed8((int *)&DAT_00520134);
    FUN_00403ed8((int *)&DAT_00520120);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


