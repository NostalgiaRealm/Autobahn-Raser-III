
/* ==== unit_041_initialization @ 00473128 ==== 
 * signature: undefined unit_041_initialization(void)
 * body: 00473128-00473178
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_041_initialization(void)

{
  bool bVar1;
  
  bVar1 = _DAT_0050b948 == 0;
  _DAT_0050b948 = _DAT_0050b948 + -1;
  if (bVar1) {
    FUN_00472658();
    *(code **)PTR_PTR_0050a8b0 = FUN_00472cfc;
    *(code **)PTR_PTR_0050a55c = FUN_00472f54;
    *(code **)PTR_DAT_0050a920 = FUN_0047275c;
    if (*PTR_DAT_0050a4b0 == '\0') {
      DAT_0050b954 = *(undefined4 *)PTR_DAT_0050a7a4;
      *(code **)PTR_DAT_0050a7a4 = FUN_00473030;
    }
  }
  return;
}


