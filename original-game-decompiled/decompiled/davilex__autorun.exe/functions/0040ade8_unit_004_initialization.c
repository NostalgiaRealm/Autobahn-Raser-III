
/* ==== unit_004_initialization @ 0040ade8 ==== 
 * signature: undefined unit_004_initialization(void)
 * body: 0040ade8-0040ae50
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_004_initialization(void)

{
  undefined4 *in_FS_OFFSET;
  bool bVar1;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  pcStack_c = thunk_FUN_00402e18;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  bVar1 = _DAT_004115f0 == 0;
  _DAT_004115f0 = _DAT_004115f0 + -1;
  if (bVar1) {
    FUN_00403168((int *)&DAT_0040a12c);
    FUN_00403184((int *)&DAT_0040a220);
    if (*PTR_DAT_0041044c != '\0') {
      FUN_004033ac((int *)&PTR_DAT_0041011c,(undefined4 *)&DAT_0040ae64);
    }
    FUN_00409564();
    FUN_00409b48();
    FUN_00409694();
    FUN_00409fa0();
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


