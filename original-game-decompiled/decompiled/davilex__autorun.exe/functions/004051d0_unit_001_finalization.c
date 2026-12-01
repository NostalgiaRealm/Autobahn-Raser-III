
/* ==== unit_001_finalization @ 004051d0 ==== 
 * signature: undefined __register unit_001_finalization(void)
 * body: 004051d0-0040522d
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
  pcStack_c = thunk_FUN_00402e18;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_00411424 = _DAT_00411424 + 1;
  if (_DAT_00411424 == 0) {
    FUN_00404a70(&DAT_00411048);
    FUN_00404a70(&DAT_00411214);
    FUN_00401988();
    FUN_00404140((VARIANTARG *)&DAT_0041140c);
    FUN_00404140((VARIANTARG *)&DAT_004113fc);
    FUN_00404140((VARIANTARG *)&DAT_004113ec);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


