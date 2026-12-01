
/* ==== unit_023_finalization @ 00424f34 ==== 
 * signature: undefined unit_023_finalization(void)
 * body: 00424f34-00424f64
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_023_finalization(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  undefined *puStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  puStack_c = &UNK_00424f65;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_0050b6e0 = _DAT_0050b6e0 + 1;
  if (_DAT_0050b6e0 == 0) {
    FUN_00403220(DAT_00507688);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


