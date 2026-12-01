
/* ==== unit_016_initialization @ 0044589c ==== 
 * signature: undefined unit_016_initialization(void)
 * body: 0044589c-004458fa
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_016_initialization(undefined4 param_1,undefined4 param_2,undefined **param_3)

{
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  bool bVar1;
  undefined **ppuStack_8;
  
  bVar1 = _DAT_005257cc == 0;
  _DAT_005257cc = _DAT_005257cc + -1;
  if (bVar1) {
    ppuStack_8 = param_3;
    FUN_00403ca8((int *)&DAT_00445798);
    ppuStack_8 = &PTR_TMenuItem_vmt_000_0043f9b0;
    FUN_00411b88(&ppuStack_8,0);
    DAT_005257d0 = FUN_0040318c((int *)&DAT_00410a54,'\x01',extraout_ECX);
    DAT_005257c4 = FUN_0040318c((int *)&PTR_TList_vmt_000_0044041c,'\x01',extraout_ECX_00);
    DAT_005257c8 = FUN_00423410((int *)&PTR_TStack_vmt_000_00440488,'\x01',extraout_ECX_01);
  }
  return;
}


