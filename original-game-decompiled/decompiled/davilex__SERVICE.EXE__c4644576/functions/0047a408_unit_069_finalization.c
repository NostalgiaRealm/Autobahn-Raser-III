
/* ==== unit_069_finalization @ 0047a408 ==== 
 * signature: undefined unit_069_finalization(void)
 * body: 0047a408-0047a443
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_069_finalization(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  pcStack_c = thunk_FUN_0040391c;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_0052594c = _DAT_0052594c + 1;
  if (_DAT_0052594c == 0) {
    FUN_00404910((VARIANTARG *)&PTR_s_Deense_kroon_00521824,"\n\x06String\f\x11@",0x37);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


