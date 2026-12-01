
/* ==== unit_015_initialization @ 00442b20 ==== 
 * signature: undefined unit_015_initialization(void)
 * body: 00442b20-00442b6d
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_015_initialization(undefined4 param_1,undefined4 param_2,undefined **param_3)

{
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  bool bVar1;
  undefined **ppuStack_8;
  
  bVar1 = _DAT_0050b7a4 == 0;
  _DAT_0050b7a4 = _DAT_0050b7a4 + -1;
  if (bVar1) {
    ppuStack_8 = param_3;
    FUN_00403c24(&UNK_00442a30);
    ppuStack_8 = &PTR_TMenuItem_vmt_000_0043e808;
    FUN_004115b0(&ppuStack_8,0);
    DAT_0050b7a8 = FUN_004031f0((int *)&DAT_00410448,'\x01',extraout_ECX);
    DAT_0050b7ac = FUN_004031f0((int *)&PTR_TList_vmt_000_0044217c,'\x01',extraout_ECX_00);
  }
  return;
}


