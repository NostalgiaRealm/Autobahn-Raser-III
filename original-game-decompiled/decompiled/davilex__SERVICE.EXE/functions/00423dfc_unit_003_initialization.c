
/* ==== unit_003_initialization @ 00423dfc ==== 
 * signature: undefined unit_003_initialization(void)
 * body: 00423dfc-00423e0a
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_003_initialization(void)

{
  bool bVar1;
  
  bVar1 = _DAT_0050b6c0 == 0;
  _DAT_0050b6c0 = _DAT_0050b6c0 + -1;
  if (bVar1) {
    FUN_00423d60();
  }
  return;
}


