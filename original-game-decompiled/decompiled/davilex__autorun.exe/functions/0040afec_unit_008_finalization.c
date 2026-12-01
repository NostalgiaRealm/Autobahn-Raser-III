
/* ==== unit_008_finalization @ 0040afec ==== 
 * signature: undefined unit_008_finalization(void)
 * body: 0040afec-0040b031
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_008_finalization(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  pcStack_c = thunk_FUN_00402e18;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_0041160c = _DAT_0041160c + 1;
  if (_DAT_0041160c == 0) {
    FUN_00403358((int *)&PTR_DAT_004102dc);
    FUN_0040397c((VARIANTARG *)&PTR_s_False_004102d4,"\n\x06StringX\x10@",2);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


