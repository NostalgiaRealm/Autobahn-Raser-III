
/* ==== unit_008_initialization @ 0040ec84 ==== 
 * signature: undefined unit_008_initialization(void)
 * body: 0040ec84-0040ecec
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_008_initialization(void)

{
  undefined4 *in_FS_OFFSET;
  bool bVar1;
  undefined4 uStack_10;
  undefined *puStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  puStack_c = &UNK_0040eced;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  bVar1 = _DAT_0050b5fc == 0;
  _DAT_0050b5fc = _DAT_0050b5fc + -1;
  if (bVar1) {
    FUN_00403c24(&UNK_0040dfc8);
    FUN_00403c40(&UNK_0040e0bc);
    if (*PTR_DAT_0050a950 != '\0') {
      FUN_00403e84((int *)&PTR_DAT_00507184,(undefined4 *)&UNK_0040ed00);
    }
    FUN_0040d0d0();
    FUN_0040d844();
    FUN_0040d200();
    FUN_0040de18();
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


