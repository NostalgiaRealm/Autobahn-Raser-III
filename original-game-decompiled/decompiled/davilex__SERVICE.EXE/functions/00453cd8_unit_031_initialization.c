
/* ==== unit_031_initialization @ 00453cd8 ==== 
 * signature: undefined unit_031_initialization(void)
 * body: 00453cd8-00453cfc
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_031_initialization(void)

{
  bool bVar1;
  
  bVar1 = _DAT_0050b7f8 == 0;
  _DAT_0050b7f8 = _DAT_0050b7f8 + -1;
  if (bVar1) {
    FUN_00403c40(&UNK_00453c24);
    FUN_00402ea0((undefined4 *)0x50b7fc,0x2c,0);
  }
  return;
}


