
/* ==== unit_010_initialization @ 0040bd24 ==== 
 * signature: undefined unit_010_initialization(void)
 * body: 0040bd24-0040bd96
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_010_initialization(void)

{
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  bool bVar1;
  
  bVar1 = _DAT_0040e61c == 0;
  _DAT_0040e61c = _DAT_0040e61c + -1;
  if (bVar1) {
    InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_0040e630);
    FUN_00404618(FUN_0040bc64);
    DAT_0040e618 = FUN_0040845c((int *)&DAT_004063e4,'\x01',extraout_ECX);
    DAT_0040e620 = FUN_00409f6c((int *)&DAT_00409838,'\x01',extraout_ECX_00);
    DAT_0040e624 = FUN_00402944((int *)&PTR_TPersistent_vmt_000_00409a80,'\x01',extraout_ECX_01);
    DAT_0040e628 = FUN_00409f6c((int *)&DAT_00409838,'\x01',extraout_ECX_02);
    DAT_0040e62c = FUN_00409f6c((int *)&DAT_00409838,'\x01',extraout_ECX_03);
  }
  return;
}


