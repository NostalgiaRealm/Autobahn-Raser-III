
/* ==== unit_021_initialization @ 00425288 ==== 
 * signature: undefined unit_021_initialization(void)
 * body: 00425288-00425296
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_021_initialization(void)

{
  bool bVar1;
  
  bVar1 = _DAT_0050b704 == 0;
  _DAT_0050b704 = _DAT_0050b704 + -1;
  if (bVar1) {
    FUN_00424fd4();
  }
  return;
}


