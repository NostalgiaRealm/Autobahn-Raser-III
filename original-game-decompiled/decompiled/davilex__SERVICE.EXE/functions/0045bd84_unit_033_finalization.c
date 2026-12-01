
/* ==== unit_033_finalization @ 0045bd84 ==== 
 * signature: undefined unit_033_finalization(void)
 * body: 0045bd84-0045bdbf
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_033_finalization(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  undefined *puStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  puStack_c = &UNK_0045bdc0;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_0050b874 = _DAT_0050b874 + 1;
  if (_DAT_0050b874 == 0) {
    FUN_004047c8((VARIANTARG *)&PTR_DAT_00507c38,"\n\x06String4\x11@",2);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


