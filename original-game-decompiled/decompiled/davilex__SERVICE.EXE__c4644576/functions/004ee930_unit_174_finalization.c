
/* ==== unit_174_finalization @ 004ee930 ==== 
 * signature: undefined __register unit_174_finalization(void)
 * body: 004ee930-004ee96b
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_174_finalization(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  pcStack_c = thunk_FUN_0040391c;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_00525c80 = _DAT_00525c80 + 1;
  if (_DAT_00525c80 == 0) {
    FUN_00404910((VARIANTARG *)&PTR_s_CompanyName_00523a74,"\n\x06String\f\x11@",0x14);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


