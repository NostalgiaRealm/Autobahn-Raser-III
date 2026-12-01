
/* ==== unit_029_initialization @ 00458ce4 ==== 
 * signature: undefined unit_029_initialization(void)
 * body: 00458ce4-00458cfc
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_029_initialization(void)

{
  bool bVar1;
  
  bVar1 = _DAT_0050b834 == 0;
  _DAT_0050b834 = _DAT_0050b834 + -1;
  if (bVar1) {
    FUN_00403c40(&UNK_00458bd0);
    FUN_00458b34();
  }
  return;
}


