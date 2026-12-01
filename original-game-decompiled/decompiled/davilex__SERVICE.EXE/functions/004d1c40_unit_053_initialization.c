
/* ==== unit_053_initialization @ 004d1c40 ==== 
 * signature: undefined unit_053_initialization(void)
 * body: 004d1c40-004d1c5a
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_053_initialization(void)

{
  bool bVar1;
  
  bVar1 = _DAT_0050bad8 == 0;
  _DAT_0050bad8 = _DAT_0050bad8 + -1;
  if (bVar1) {
    FUN_00402ea0((undefined4 *)&DAT_0050badc,0xb4,0);
  }
  return;
}


