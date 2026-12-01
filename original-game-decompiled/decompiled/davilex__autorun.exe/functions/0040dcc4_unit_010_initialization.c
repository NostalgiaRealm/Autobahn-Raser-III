
/* ==== unit_010_initialization @ 0040dcc4 ==== 
 * signature: undefined unit_010_initialization(void)
 * body: 0040dcc4-0040dd2c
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
  
  bVar1 = _DAT_00411614 == 0;
  _DAT_00411614 = _DAT_00411614 + -1;
  if (bVar1) {
    FUN_004045dc(FUN_0040dc10);
    DAT_00411610 = FUN_00409ffc((int *)&DAT_00406330,'\x01',extraout_ECX);
    DAT_00411618 = FUN_0040bb5c((int *)&DAT_0040b3c4,'\x01',extraout_ECX_00);
    DAT_0041161c = FUN_00402974((int *)&PTR_TPersistent_vmt_000_0040b60c,'\x01',extraout_ECX_01);
    DAT_00411620 = FUN_0040bb5c((int *)&DAT_0040b3c4,'\x01',extraout_ECX_02);
    DAT_00411624 = FUN_0040bb5c((int *)&DAT_0040b3c4,'\x01',extraout_ECX_03);
  }
  return;
}


