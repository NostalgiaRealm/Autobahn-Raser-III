
/* ==== unit_165_initialization @ 004e7d0c ==== 
 * signature: undefined unit_165_initialization(void)
 * body: 004e7d0c-004e7d2e
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_165_initialization(void)

{
  bool bVar1;
  
  bVar1 = _DAT_00525c40 == 0;
  _DAT_00525c40 = _DAT_00525c40 + -1;
  if (bVar1) {
    FUN_0041f230(FUN_0041ac30,(undefined *)0x0,(undefined4 *)0x0,&PTR_TPersistent_vmt_000_004e75e0);
    FUN_004e7b4c();
  }
  return;
}


