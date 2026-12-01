
/* ==== unit_198_finalization @ 004ea07c ==== 
 * signature: undefined unit_198_finalization(void)
 * body: 004ea07c-004ea0e1
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_198_finalization(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  pcStack_c = thunk_FUN_004038d4;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_0050bc40 = _DAT_0050bc40 + 1;
  if (_DAT_0050bc40 == 0) {
    FUN_004047c8((VARIANTARG *)&DAT_00509db8,"\n\x06String4\x11@",0x14);
    FUN_004047c8((VARIANTARG *)&DAT_00509d90,"\n\x06String4\x11@",10);
    FUN_004047c8((VARIANTARG *)&DAT_00509d78,"\n\x06String4\x11@",6);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


