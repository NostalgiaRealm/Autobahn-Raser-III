
/* ==== unit_016_finalization @ 0044582c ==== 
 * signature: undefined unit_016_finalization(void)
 * body: 0044582c-0044588f
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_016_finalization(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  pcStack_c = thunk_FUN_0040391c;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_005257cc = _DAT_005257cc + 1;
  if (_DAT_005257cc == 0) {
    FUN_004031bc(DAT_005257c8);
    FUN_004031bc(DAT_005257c4);
    FUN_004031bc(DAT_005257d0);
    FUN_00404910((VARIANTARG *)&DAT_005208c8,"\n\x06String\f\x11@",0x12);
    FUN_00403ed8((int *)&PTR_s_1234567890ABCDEFGHIJKLMNOPQRSTUV_005208b4);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


