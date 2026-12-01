
/* ==== unit_010_finalization @ 00410290 ==== 
 * signature: undefined __register unit_010_finalization(void)
 * body: 00410290-004102d5
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_010_finalization(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  pcStack_c = thunk_FUN_0040391c;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_00525614 = _DAT_00525614 + 1;
  if (_DAT_00525614 == 0) {
    FUN_00403ed8((int *)&PTR_DAT_00520380);
    FUN_00404910((VARIANTARG *)&PTR_s_False_00520378,"\n\x06String\f\x11@",2);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


