
/* ==== unit_037_initialization @ 0045bc10 ==== 
 * signature: undefined unit_037_initialization(void)
 * body: 0045bc10-0045bc28
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_037_initialization(void)

{
  bool bVar1;
  
  bVar1 = _DAT_0052584c == 0;
  _DAT_0052584c = _DAT_0052584c + -1;
  if (bVar1) {
    FUN_00403cc4((int *)&DAT_0045bafc);
    FUN_0045ba60();
  }
  return;
}


