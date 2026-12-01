
/* ==== unit_028_initialization @ 004569f8 ==== 
 * signature: undefined unit_028_initialization(void)
 * body: 004569f8-00456a1c
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_028_initialization(void)

{
  bool bVar1;
  
  bVar1 = _DAT_005257fc == 0;
  _DAT_005257fc = _DAT_005257fc + -1;
  if (bVar1) {
    FUN_00403cc4((int *)&DAT_00456944);
    FUN_00402e40(&DAT_00525800,0x2c,0);
  }
  return;
}


