
/* ==== unit_205_initialization @ 00506854 ==== 
 * signature: undefined unit_205_initialization(void)
 * body: 00506854-00506879
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_205_initialization(void)

{
  bool bVar1;
  
  bVar1 = _DAT_00525d04 == 0;
  _DAT_00525d04 = _DAT_00525d04 + -1;
  if (bVar1) {
    DAT_00525d00 = TAbStringResource_vmt_000
                             ((int *)&PTR_TAbStringResource_vmt_000_00501c10,'\x01',DAT_005254dc,
                              "AB_STRINGS_ENGLISH");
  }
  return;
}


