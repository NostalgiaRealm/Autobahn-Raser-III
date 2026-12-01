
/* ==== unit_011_initialization @ 0041a1c4 ==== 
 * signature: undefined unit_011_initialization(void)
 * body: 0041a1c4-0041a236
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
  undefined4 extraout_ECX_03;
  bool bVar1;
  
  bVar1 = _DAT_00525620 == 0;
  _DAT_00525620 = _DAT_00525620 + -1;
  if (bVar1) {
    InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_00525634);
    FUN_00406490(FUN_0041a104);
    DAT_00525618 = FUN_0040e414((int *)&DAT_004090dc,'\x01',extraout_ECX);
    DAT_00525624 = FUN_00412828((int *)&DAT_004109fc,'\x01',extraout_ECX_00);
    DAT_00525628 = FUN_0040318c((int *)&PTR_TPersistent_vmt_000_00410ec4,'\x01',extraout_ECX_01);
    DAT_0052562c = FUN_00412828((int *)&DAT_004109fc,'\x01',extraout_ECX_02);
    DAT_00525630 = FUN_00412828((int *)&DAT_004109fc,'\x01',extraout_ECX_03);
  }
  return;
}


