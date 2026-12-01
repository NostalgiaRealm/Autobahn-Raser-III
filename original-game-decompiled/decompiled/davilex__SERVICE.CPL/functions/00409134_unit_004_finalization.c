
/* ==== unit_004_finalization @ 00409134 ==== 
 * signature: undefined unit_004_finalization(void)
 * body: 00409134-00409269
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_004_finalization(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  pcStack_c = thunk_FUN_00402cf8;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_0040e5f4 = _DAT_0040e5f4 + 1;
  if (_DAT_0040e5f4 == 0) {
    FUN_0040858c((undefined4 *)&DAT_0040e600);
    FUN_004083e0();
    FUN_00407d28();
    FUN_004037ec((VARIANTARG *)&PTR_DAT_0040d200,"\x0e\nTExceptRec\b",0x16);
    FUN_004037ec((VARIANTARG *)&DAT_0040d1c8,"\x0e\tTErrorRec\b",7);
    FUN_004032d4((int *)&PTR_DAT_0040d100);
    FUN_004037ec((VARIANTARG *)&DAT_0040e5b8,"\n\x06StringX\x10@",7);
    FUN_004037ec((VARIANTARG *)&DAT_0040e590,"\n\x06StringX\x10@",7);
    FUN_004037ec((VARIANTARG *)&DAT_0040e574,"\n\x06StringX\x10@",7);
    FUN_004037ec((VARIANTARG *)&DAT_0040e544,"\n\x06StringX\x10@",0xc);
    FUN_004037ec((VARIANTARG *)&DAT_0040e514,"\n\x06StringX\x10@",0xc);
    FUN_004032d4((int *)&DAT_0040e510);
    FUN_004032d4((int *)&DAT_0040e50c);
    FUN_004032d4((int *)&DAT_0040e508);
    FUN_004032d4((int *)&DAT_0040e504);
    FUN_004032d4((int *)&DAT_0040e4fc);
    FUN_004032d4((int *)&DAT_0040e4f8);
    FUN_004032d4((int *)&DAT_0040e4ec);
    FUN_004032d4((int *)&DAT_0040d0dc);
    FUN_004032d4((int *)&DAT_0040d0c8);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


