
/* ==== unit_044_finalization @ 00462410 ==== 
 * signature: undefined unit_044_finalization(void)
 * body: 00462410-00462455
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_044_finalization(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  pcStack_c = thunk_FUN_0040391c;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_0052589c = _DAT_0052589c + 1;
  if (_DAT_0052589c == 0) {
    FUN_00403ed8(&DAT_005258a0);
    FUN_00404910((VARIANTARG *)&PTR_DAT_00520cb0,"\n\x06String\f\x11@",4);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


