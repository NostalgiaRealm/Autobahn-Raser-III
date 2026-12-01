
/* ==== unit_003_initialization @ 00424248 ==== 
 * signature: undefined unit_003_initialization(void)
 * body: 00424248-00424256
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_003_initialization(void)

{
  bool bVar1;
  
  bVar1 = _DAT_005256e0 == 0;
  _DAT_005256e0 = _DAT_005256e0 + -1;
  if (bVar1) {
    FUN_004241ac();
  }
  return;
}


