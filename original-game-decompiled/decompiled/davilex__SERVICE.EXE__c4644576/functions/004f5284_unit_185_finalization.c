
/* ==== unit_185_finalization @ 004f5284 ==== 
 * signature: undefined unit_185_finalization(void)
 * body: 004f5284-004f52a8
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_185_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_00525cac = _DAT_00525cac + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


