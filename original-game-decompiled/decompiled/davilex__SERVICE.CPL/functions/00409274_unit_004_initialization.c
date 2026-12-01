
/* ==== unit_004_initialization @ 00409274 ==== 
 * signature: undefined __register unit_004_initialization(void)
 * body: 00409274-004092db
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
  pcStack_c = thunk_FUN_00402cf8;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  bVar1 = _DAT_0040e5f4 == 0;
  _DAT_0040e5f4 = _DAT_0040e5f4 + -1;
  if (bVar1) {
    FUN_004030dc((int *)&DAT_0040859c);
    FUN_004030f8((int *)&DAT_00408688);
    if (DAT_0040e4c9 != '\0') {
      FUN_00403328((int *)&PTR_DAT_0040d100,(undefined4 *)&DAT_004092f0);
    }
    FUN_00407c5c();
    FUN_00407fc0();
    FUN_00407d94();
    FUN_00408400();
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


