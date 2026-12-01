
/* ==== unit_157_finalization @ 004dadec ==== 
 * signature: undefined unit_157_finalization(void)
 * body: 004dadec-004dae10
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_157_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_0050bbd0 = _DAT_0050bbd0 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


