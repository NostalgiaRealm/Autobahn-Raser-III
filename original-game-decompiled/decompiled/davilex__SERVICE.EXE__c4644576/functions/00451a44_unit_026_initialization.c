
/* ==== unit_026_initialization @ 00451a44 ==== 
 * signature: undefined unit_026_initialization(void)
 * body: 00451a44-00451a62
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_026_initialization(void)

{
  bool bVar1;
  
  bVar1 = _DAT_005257dc == 0;
  _DAT_005257dc = _DAT_005257dc + -1;
  if (bVar1) {
    FUN_00403cc4((int *)&DAT_004519e0);
    *(code **)PTR_DAT_00524240 = FUN_00447f8c;
  }
  return;
}


