
/* ==== unit_118_finalization @ 004b5334 ==== 
 * signature: undefined unit_118_finalization(void)
 * body: 004b5334-004b5358
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_118_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_00525b80 = _DAT_00525b80 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


