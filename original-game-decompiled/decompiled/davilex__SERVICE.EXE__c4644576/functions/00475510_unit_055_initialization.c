
/* ==== unit_055_initialization @ 00475510 ==== 
 * signature: undefined unit_055_initialization(void)
 * body: 00475510-00475523
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_055_initialization(void)

{
  bool bVar1;
  
  bVar1 = _DAT_005258e0 == 0;
  _DAT_005258e0 = _DAT_005258e0 + -1;
  if (bVar1) {
    FUN_00403ce4((int *)&DAT_004754fc);
  }
  return;
}


