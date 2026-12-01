
/* ==== unit_016_initialization @ 0043bb40 ==== 
 * signature: undefined unit_016_initialization(void)
 * body: 0043bb40-0043bb62
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_016_initialization(void)

{
  DWORD DVar1;
  bool bVar2;
  
  bVar2 = _DAT_0050b734 == 0;
  _DAT_0050b734 = _DAT_0050b734 + -1;
  if (bVar2) {
    DVar1 = GetVersion();
    DAT_0050b730 = 3 < ((ushort)DVar1 & 0xff);
    FUN_0043b9dc();
  }
  return;
}


