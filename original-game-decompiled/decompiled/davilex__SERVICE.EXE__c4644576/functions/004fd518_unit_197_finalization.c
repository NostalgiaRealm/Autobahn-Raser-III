
/* ==== unit_197_finalization @ 004fd518 ==== 
 * signature: undefined unit_197_finalization(void)
 * body: 004fd518-004fd53c
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_197_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_00525cdc = _DAT_00525cdc + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


