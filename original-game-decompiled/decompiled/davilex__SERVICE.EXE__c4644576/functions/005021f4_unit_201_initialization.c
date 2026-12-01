
/* ==== unit_201_initialization @ 005021f4 ==== 
 * signature: undefined unit_201_initialization(void)
 * body: 005021f4-00502219
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_201_initialization(void)

{
  bool bVar1;
  
  bVar1 = _DAT_00525cf0 == 0;
  _DAT_00525cf0 = _DAT_00525cf0 + -1;
  if (bVar1) {
    DAT_00525cec = TAbStringResource_vmt_000
                             ((int *)&PTR_TAbStringResource_vmt_000_00501c10,'\x01',DAT_005254dc,
                              "ABSRMGR_STRINGS");
  }
  return;
}


