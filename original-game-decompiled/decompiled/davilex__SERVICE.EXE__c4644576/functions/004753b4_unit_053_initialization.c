
/* ==== unit_053_initialization @ 004753b4 ==== 
 * signature: undefined unit_053_initialization(void)
 * body: 004753b4-004753d9
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_053_initialization(void)

{
  bool bVar1;
  
  bVar1 = _DAT_005258d4 == 0;
  _DAT_005258d4 = _DAT_005258d4 + -1;
  if (bVar1) {
    DAT_005258d0 = TStStringResource_vmt_000
                             ((int *)&PTR_TStStringResource_vmt_000_00474e9c,'\x01',DAT_005254dc,
                              "STSRMGR_STRINGS");
  }
  return;
}


