
/* ==== unit_111_finalization @ 004b0c24 ==== 
 * signature: undefined unit_111_finalization(void)
 * body: 004b0c24-004b0c48
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_111_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_00525ab0 = _DAT_00525ab0 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


