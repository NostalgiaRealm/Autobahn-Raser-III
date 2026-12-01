
/* ==== unit_038_finalization @ 0045f32c ==== 
 * signature: undefined unit_038_finalization(void)
 * body: 0045f32c-0045f371
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_038_finalization(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  pcStack_c = thunk_FUN_004038d4;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_0050b888 = _DAT_0050b888 + 1;
  if (_DAT_0050b888 == 0) {
    FUN_00403e30(&DAT_0050b88c);
    FUN_004047c8((VARIANTARG *)&PTR_DAT_00507c84,"\n\x06String4\x11@",4);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


