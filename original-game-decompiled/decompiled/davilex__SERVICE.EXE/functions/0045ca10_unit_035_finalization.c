
/* ==== unit_035_finalization @ 0045ca10 ==== 
 * signature: undefined unit_035_finalization(void)
 * body: 0045ca10-0045ca73
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_035_finalization(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  undefined *puStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  puStack_c = &UNK_0045ca74;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_0050b87c = _DAT_0050b87c + 1;
  if (_DAT_0050b87c == 0) {
    FUN_00403220(_DAT_00507c4c);
    FUN_00403220(_DAT_00507c48);
    FUN_00403220(_DAT_00507c80);
    FUN_00403220(_DAT_00507c50);
    FUN_004047c8((VARIANTARG *)&PTR_s_mrNone_00507c54,"\n\x06String4\x11@",0xb);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


