
/* ==== unit_113_initialization @ 004b5240 ==== 
 * signature: undefined unit_113_initialization(void)
 * body: 004b5240-004b5253
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_113_initialization(void)

{
  bool bVar1;
  
  bVar1 = _DAT_00525b6c == 0;
  _DAT_00525b6c = _DAT_00525b6c + -1;
  if (bVar1) {
    FUN_00403c8c((int *)&DAT_004b51bc);
  }
  return;
}


