
/* ==== unit_071_initialization @ 0046d160 ==== 
 * signature: undefined unit_071_initialization(void)
 * body: 0046d160-0046d187
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_071_initialization(void)

{
  bool bVar1;
  
  bVar1 = _DAT_0050b8b0 == 0;
  _DAT_0050b8b0 = _DAT_0050b8b0 + -1;
  if (bVar1) {
    DAT_0050b8ac = TpsStringResource_vmt_000
                             ((int *)&PTR_TpsStringResource_vmt_000_0046cb1c,'\x01',
                              *(int *)PTR_DAT_0050a7f0,"SYSTOOLS_STRINGS_ENGLISH");
  }
  return;
}


