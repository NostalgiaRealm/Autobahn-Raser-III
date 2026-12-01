
/* ==== unit_015_finalization @ 00442ac4 ==== 
 * signature: undefined unit_015_finalization(void)
 * body: 00442ac4-00442b13
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_015_finalization(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  undefined *puStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  puStack_c = &UNK_00442b14;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_0050b7a4 = _DAT_0050b7a4 + 1;
  if (_DAT_0050b7a4 == 0) {
    FUN_00403220(DAT_0050b7ac);
    FUN_00403220(DAT_0050b7a8);
    FUN_004047c8((VARIANTARG *)&DAT_0050789c,"\n\x06String4\x11@",0x12);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


