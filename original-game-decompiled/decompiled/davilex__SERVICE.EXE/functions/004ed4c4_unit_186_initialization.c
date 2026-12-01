
/* ==== unit_186_initialization @ 004ed4c4 ==== 
 * signature: undefined unit_186_initialization(void)
 * body: 004ed4c4-004ed4eb
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_186_initialization(void)

{
  bool bVar1;
  
  bVar1 = _DAT_0050bc68 == 0;
  _DAT_0050bc68 = _DAT_0050bc68 + -1;
  if (bVar1) {
    DAT_0050bc64 = TpsStringResource_vmt_000
                             ((int *)&PTR_TpsStringResource_vmt_000_0046cb1c,'\x01',
                              *(int *)PTR_DAT_0050a7f0,"AB_STRINGS_ENGLISH");
  }
  return;
}


