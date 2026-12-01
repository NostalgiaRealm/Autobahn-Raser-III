
/* ==== unit_201_finalization @ 005021bc ==== 
 * signature: undefined __register unit_201_finalization(void)
 * body: 005021bc-005021e7
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_201_finalization(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  pcStack_c = thunk_FUN_0040391c;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_00525cf0 = _DAT_00525cf0 + 1;
  if (_DAT_00525cf0 == 0) {
    FUN_005021b0();
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


