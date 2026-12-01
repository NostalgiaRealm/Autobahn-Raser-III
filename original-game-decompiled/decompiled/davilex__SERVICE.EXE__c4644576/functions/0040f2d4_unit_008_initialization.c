
/* ==== unit_008_initialization @ 0040f2d4 ==== 
 * signature: undefined __register unit_008_initialization(void)
 * body: 0040f2d4-0040f33b
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_008_initialization(void)

{
  undefined4 *in_FS_OFFSET;
  bool bVar1;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  pcStack_c = thunk_FUN_0040391c;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  bVar1 = _DAT_005255fc == 0;
  _DAT_005255fc = _DAT_005255fc + -1;
  if (bVar1) {
    FUN_00403ca8((int *)&DAT_0040e5fc);
    FUN_00403cc4((int *)FUN_0040e6e8);
    if (DAT_005254d1 != '\0') {
      FUN_00403f2c((int *)&PTR_DAT_0052018c,(undefined4 *)&DAT_0040f350);
    }
    FUN_0040d62c();
    FUN_0040dde0();
    FUN_0040d764();
    FUN_0040e3b8();
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


