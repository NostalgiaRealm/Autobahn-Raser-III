
/* ==== unit_009_finalization @ 0040fc84 ==== 
 * signature: undefined unit_009_finalization(void)
 * body: 0040fc84-0040fcc9
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_009_finalization(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  undefined *puStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  puStack_c = &UNK_0040fcca;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_0050b610 = _DAT_0050b610 + 1;
  if (_DAT_0050b610 == 0) {
    FUN_00403e30((int *)&PTR_DAT_00507370);
    FUN_004047c8((VARIANTARG *)&PTR_s_False_00507368,"\n\x06String4\x11@",2);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


