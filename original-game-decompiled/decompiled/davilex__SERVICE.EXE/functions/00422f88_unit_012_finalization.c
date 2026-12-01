
/* ==== unit_012_finalization @ 00422f88 ==== 
 * signature: undefined unit_012_finalization(void)
 * body: 00422f88-00423050
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_012_finalization(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  undefined *puStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  puStack_c = &UNK_00423051;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_0050b638 = _DAT_0050b638 + 1;
  if (_DAT_0050b638 == 0) {
    FUN_00403220(DAT_0050b690);
    FUN_00403220(DAT_00507638);
    FUN_00403220(DAT_00507634);
    FUN_004200d0();
    FUN_00403220(DAT_0050763c);
    FUN_00403220(DAT_0050b68c);
    FUN_00403220(DAT_0050b680);
    FUN_00403220(DAT_0050b684);
    FUN_00403220(DAT_0050b688);
    DeleteObject(DAT_0050b634);
    DeleteCriticalSection((LPCRITICAL_SECTION)&DAT_0050b650);
    DeleteCriticalSection((LPCRITICAL_SECTION)&DAT_0050b668);
    FUN_004047c8((VARIANTARG *)0x507550,"\x0e\x0eTIdentMapEntry\b",0x12);
    FUN_004047c8((VARIANTARG *)0x507400,"\x0e\x0eTIdentMapEntry\b",0x2a);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


