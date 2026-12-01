
/* ==== unit_017_initialization @ 0043ce78 ==== 
 * signature: undefined unit_017_initialization(void)
 * body: 0043ce78-0043ce9b
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_017_initialization(void)

{
  DWORD DVar1;
  bool bVar2;
  
  bVar2 = _DAT_00525754 == 0;
  _DAT_00525754 = _DAT_00525754 + -1;
  if (bVar2) {
    DVar1 = GetVersion();
    DAT_00525750 = 3 < ((ushort)DVar1 & 0xff);
    FUN_0043cd18();
  }
  return;
}


