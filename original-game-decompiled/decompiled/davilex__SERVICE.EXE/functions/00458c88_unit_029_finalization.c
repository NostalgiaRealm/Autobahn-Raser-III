
/* ==== unit_029_finalization @ 00458c88 ==== 
 * signature: undefined unit_029_finalization(void)
 * body: 00458c88-00458cd9
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_029_finalization(void)

{
  undefined1 *puVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  undefined *puStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  puStack_c = &UNK_00458cda;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_0050b834 = _DAT_0050b834 + 1;
  if (_DAT_0050b834 == 0) {
    puVar1 = &stack0xfffffffc;
    if (_DAT_00507b2c != 0) {
      GlobalDeleteAtom(_DAT_00507b2c);
      puVar1 = puStack_8;
    }
    puStack_8 = puVar1;
    FUN_004047c8((VARIANTARG *)&PTR_DAT_00507bb4,"\n\x06String4\x11@",0xb);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


