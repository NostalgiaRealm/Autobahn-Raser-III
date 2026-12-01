
/* ==== unit_144_finalization @ 004e1c20 ==== 
 * signature: undefined unit_144_finalization(void)
 * body: 004e1c20-004e1c44
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_144_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_00525c34 = _DAT_00525c34 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


