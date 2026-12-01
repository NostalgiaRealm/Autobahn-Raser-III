
/* ==== unit_196_finalization @ 004fc50c ==== 
 * signature: undefined unit_196_finalization(void)
 * body: 004fc50c-004fc530
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_196_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_00525cd8 = _DAT_00525cd8 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


