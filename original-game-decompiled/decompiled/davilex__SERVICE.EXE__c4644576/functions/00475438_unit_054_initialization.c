
/* ==== unit_054_initialization @ 00475438 ==== 
 * signature: undefined unit_054_initialization(void)
 * body: 00475438-0047545d
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_054_initialization(void)

{
  bool bVar1;
  
  bVar1 = _DAT_005258dc == 0;
  _DAT_005258dc = _DAT_005258dc + -1;
  if (bVar1) {
    DAT_005258d8 = TStStringResource_vmt_000
                             ((int *)&PTR_TStStringResource_vmt_000_00474e9c,'\x01',DAT_005254dc,
                              "SYSTOOLS_STRINGS_ENGLISH");
  }
  return;
}


