
/* ==== unit_062_finalization @ 00476df8 ==== 
 * signature: undefined unit_062_finalization(void)
 * body: 00476df8-00476e33
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_062_finalization(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  pcStack_c = thunk_FUN_0040391c;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_00525900 = _DAT_00525900 + 1;
  if (_DAT_00525900 == 0) {
    FUN_00404910((VARIANTARG *)&PTR_DAT_00520f1c,"\n\x06String\f\x11@",0x40);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


