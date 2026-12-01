
/* ==== unit_028_finalization @ 00451b08 ==== 
 * signature: undefined __register unit_028_finalization(void)
 * body: 00451b08-00451b2c
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_028_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_0050b7f4 = _DAT_0050b7f4 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


