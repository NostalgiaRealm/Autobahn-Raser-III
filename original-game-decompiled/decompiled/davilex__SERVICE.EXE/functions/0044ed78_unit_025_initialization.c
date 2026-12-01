
/* ==== unit_025_initialization @ 0044ed78 ==== 
 * signature: undefined unit_025_initialization(void)
 * body: 0044ed78-0044ed96
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_025_initialization(void)

{
  bool bVar1;
  
  bVar1 = _DAT_0050b7b8 == 0;
  _DAT_0050b7b8 = _DAT_0050b7b8 + -1;
  if (bVar1) {
    FUN_00403c40(&UNK_0044ed14);
    *_DAT_0050a5a4 = &UNK_00445158;
  }
  return;
}


