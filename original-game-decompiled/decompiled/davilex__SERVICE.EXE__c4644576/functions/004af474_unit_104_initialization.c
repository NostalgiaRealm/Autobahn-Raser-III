
/* ==== unit_104_initialization @ 004af474 ==== 
 * signature: undefined unit_104_initialization(void)
 * body: 004af474-004af489
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_104_initialization(void)

{
  bool bVar1;
  
  bVar1 = _DAT_00525a58 == 0;
  _DAT_00525a58 = _DAT_00525a58 + -1;
  if (bVar1) {
    OleInitialize((LPVOID)0x0);
    FUN_004af36c();
  }
  return;
}


