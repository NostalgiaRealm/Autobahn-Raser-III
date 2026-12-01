
/* ==== unit_212_finalization @ 0050b4a4 ==== 
 * signature: undefined __register unit_212_finalization(void)
 * body: 0050b4a4-0050b4c8
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_212_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_00525d24 = _DAT_00525d24 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


