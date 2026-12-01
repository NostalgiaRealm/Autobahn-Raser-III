
/* ==== unit_093_initialization @ 00475218 ==== 
 * signature: undefined unit_093_initialization(void)
 * body: 00475218-00475231
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_093_initialization(void)

{
  bool bVar1;
  
  bVar1 = _DAT_0050b970 == 0;
  _DAT_0050b970 = _DAT_0050b970 + -1;
  if (bVar1) {
    DAT_005087e4 = 0;
    FUN_00474ce0();
  }
  return;
}


