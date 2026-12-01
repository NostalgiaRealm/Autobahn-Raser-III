
/* ==== unit_129_finalization @ 0048eb6c ==== 
 * signature: undefined __register unit_129_finalization(void)
 * body: 0048eb6c-0048eb90
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_129_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_0050b9fc = _DAT_0050b9fc + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


