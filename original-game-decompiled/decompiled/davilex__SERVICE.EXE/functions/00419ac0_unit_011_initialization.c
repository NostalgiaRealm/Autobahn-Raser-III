
/* ==== unit_011_initialization @ 00419ac0 ==== 
 * signature: undefined unit_011_initialization(void)
 * body: 00419ac0-00419b28
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_011_initialization(void)

{
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  bool bVar1;
  
  bVar1 = _DAT_0050b61c == 0;
  _DAT_0050b61c = _DAT_0050b61c + -1;
  if (bVar1) {
    FUN_004061b4(&UNK_00419a0c);
    DAT_0050b614 = FUN_0040de74(&UNK_00408d58,1);
    DAT_0050b620 = FUN_00412258((int *)&DAT_004103f0,'\x01',extraout_ECX);
    DAT_0050b624 = FUN_004031f0((int *)&PTR_TPersistent_vmt_000_004108b8,'\x01',extraout_ECX_00);
    DAT_0050b628 = FUN_00412258((int *)&DAT_004103f0,'\x01',extraout_ECX_01);
    DAT_0050b62c = FUN_00412258((int *)&DAT_004103f0,'\x01',extraout_ECX_02);
  }
  return;
}


