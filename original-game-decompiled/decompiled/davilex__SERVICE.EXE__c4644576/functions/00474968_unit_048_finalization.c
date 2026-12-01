
/* ==== unit_048_finalization @ 00474968 ==== 
 * signature: undefined __register unit_048_finalization(void)
 * body: 00474968-004749a3
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_048_finalization(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  pcStack_c = thunk_FUN_0040391c;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_005258c0 = _DAT_005258c0 + 1;
  if (_DAT_005258c0 == 0) {
    FUN_00404910((VARIANTARG *)&PTR_s_Unknown_00520d7c,"\n\x06String\f\x11@",0x24);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


