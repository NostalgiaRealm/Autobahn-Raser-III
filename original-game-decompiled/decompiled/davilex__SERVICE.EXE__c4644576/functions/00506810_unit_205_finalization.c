
/* ==== unit_205_finalization @ 00506810 ==== 
 * signature: undefined unit_205_finalization(void)
 * body: 00506810-00506847
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_205_finalization(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  pcStack_c = thunk_FUN_0040391c;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_00525d04 = _DAT_00525d04 + 1;
  if (_DAT_00525d04 == 0) {
    FUN_004031bc(DAT_00525d00);
    DAT_00525d00 = (int *)0x0;
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


