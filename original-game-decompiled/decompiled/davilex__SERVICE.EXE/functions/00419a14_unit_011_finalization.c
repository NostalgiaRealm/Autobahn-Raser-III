
/* ==== unit_011_finalization @ 00419a14 ==== 
 * signature: undefined unit_011_finalization(void)
 * body: 00419a14-00419ab3
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_011_finalization(void)

{
  LPVOID pvVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  undefined *puStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  puStack_c = &UNK_00419ab4;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_0050b61c = _DAT_0050b61c + 1;
  if (_DAT_0050b61c == 0) {
    FUN_004115e4(*(undefined4 *)PTR_DAT_0050a7f0);
    FUN_0040df58((int)DAT_0050b614);
    FUN_004199a0();
    FUN_00403220(DAT_0050b620);
    FUN_00403220(DAT_0050b624);
    FUN_00415164(0,(char *)0x0);
    FUN_00403220(DAT_0050b62c);
    DAT_0050b62c = (int *)0x0;
    pvVar1 = FUN_00407078();
    FUN_00403220(*(int **)((int)pvVar1 + 0xc));
    FUN_00418b14();
    FUN_00403220(DAT_0050b614);
    DAT_0050b614 = (int *)0x0;
    FUN_004061d4(&UNK_00419a0c);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


