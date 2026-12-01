
/* ==== unit_070_initialization @ 0046d0dc ==== 
 * signature: undefined unit_070_initialization(void)
 * body: 0046d0dc-0046d103
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_070_initialization(void)

{
  bool bVar1;
  
  bVar1 = _DAT_0050b8a8 == 0;
  _DAT_0050b8a8 = _DAT_0050b8a8 + -1;
  if (bVar1) {
    DAT_0050b8a4 = TpsStringResource_vmt_000
                             ((int *)&PTR_TpsStringResource_vmt_000_0046cb1c,'\x01',
                              *(int *)PTR_DAT_0050a7f0,"SRMGR_STRINGS");
  }
  return;
}


