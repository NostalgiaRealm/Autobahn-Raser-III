
/* ==== unit_004_finalization @ 0040ac9c ==== 
 * signature: undefined __register unit_004_finalization(void)
 * body: 0040ac9c-0040addc
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_004_finalization(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  pcStack_c = thunk_FUN_00402e18;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_004115f0 = _DAT_004115f0 + 1;
  if (_DAT_004115f0 == 0) {
    FUN_00409f80();
    FUN_00409628();
    FUN_0040397c((VARIANTARG *)&PTR_DAT_00410228,"\x0e\nTExceptRec\b",0x15);
    FUN_0040397c((VARIANTARG *)&DAT_004101f0,"\x0e\tTErrorRec\b",7);
    FUN_0040397c((VARIANTARG *)&DAT_00410144,"\n\x06StringX\x10@",2);
    FUN_00403358((int *)&PTR_DAT_0041011c);
    FUN_0040397c((VARIANTARG *)&DAT_004115b4,"\n\x06StringX\x10@",7);
    FUN_0040397c((VARIANTARG *)&DAT_0041158c,"\n\x06StringX\x10@",7);
    FUN_0040397c((VARIANTARG *)&DAT_00411570,"\n\x06StringX\x10@",7);
    FUN_0040397c((VARIANTARG *)&DAT_00411540,"\n\x06StringX\x10@",0xc);
    FUN_0040397c((VARIANTARG *)&DAT_00411510,"\n\x06StringX\x10@",0xc);
    FUN_00403358(&DAT_0041150c);
    FUN_00403358(&DAT_00411508);
    FUN_00403358(&DAT_00411504);
    FUN_00403358(&DAT_00411500);
    FUN_00403358(&DAT_004114f8);
    FUN_00403358(&DAT_004114f4);
    FUN_00403358(&DAT_004114e8);
    FUN_00403358((int *)&DAT_004100c4);
    FUN_00403358((int *)&DAT_004100b0);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


